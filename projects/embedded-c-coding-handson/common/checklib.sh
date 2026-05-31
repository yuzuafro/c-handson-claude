#!/usr/bin/env bash
# checklib.sh - 各演習の check.sh が読み込む自動採点ヘルパ
#
# 採点は次の3種類の「ゲート」を組み合わせます:
#   1) 厳格な警告つきコンパイル (gcc -Werror + 作法ごとの -W...)
#   2) 静的解析 cppcheck
#   3) 動作テスト（出力の確認）
# 作法違反のコードはどれかのゲートで止まり、正しく直すと全て緑になります。

PASS=0
FAIL=0
G="\033[32m"; R="\033[31m"; Z="\033[0m"

_ok(){ printf "  ${G}OK${Z}  %s\n" "$1"; PASS=$((PASS+1)); }
_ng(){ printf "  ${R}NG${Z}  %s\n" "$1"; [ -n "${2:-}" ] && printf "      %s\n" "$2"; FAIL=$((FAIL+1)); }

# 厳格コンパイル: 警告ゼロで通れば合格。
#   EXTRA_WARN にその作法に効く警告オプションを入れて呼ぶ（演習ごとに設定）。
# 使い方: expect_clean_build "説明" src.c [test.c ...]
expect_clean_build(){
  local desc="$1"; shift
  local flags="-std=c11 -Wall -Wextra -Werror ${EXTRA_WARN:-}"
  local log
  if log="$(gcc $flags -o app "$@" 2>&1)"; then
    _ok "$desc"
  else
    _ng "$desc" "$(printf '%s' "$log" | head -n 8)"
  fi
}

# cppcheck がクリーンなら合格
# 使い方: expect_cppcheck_clean "説明" src.c
expect_cppcheck_clean(){
  local desc="$1"; shift
  local log
  # --enable=warning に絞ることで、解答例で誤検知(style系の細かな指摘)が出るのを防ぎつつ、
  # 未初期化変数・NULL参照・未定義動作などの実害ある指摘は確実に拾います。
  log="$(cppcheck --enable=warning --inline-suppr --std=c11 --quiet "$@" 2>&1)"
  if [ -z "$log" ]; then
    _ok "$desc"
  else
    _ng "$desc" "$(printf '%s' "$log" | head -n 8)"
  fi
}

# ビルド済み ./app を実行し、出力に needle が含まれれば合格
# 使い方: expect_output_contains "説明" "含まれてほしい文字列" [実行時引数...]
expect_output_contains(){
  local desc="$1" needle="$2"; shift 2
  local out
  out="$(./app "$@" 2>&1)"
  if printf '%s' "$out" | grep -qF -- "$needle"; then
    _ok "$desc"
  else
    _ng "$desc" "期待: \"$needle\" を含む出力（実際: $(printf '%s' "$out" | tr '\n' ' ' | cut -c1-80)）"
  fi
}

# src に「違反パターン」が残っていないこと（含まれないこと）を確認
# 使い方: expect_src_not_match "説明" src.c '正規表現'
expect_src_not_match(){
  local desc="$1" file="$2" re="$3"
  if grep -Eq -- "$re" "$file"; then
    _ng "$desc" "まだ違反パターン /$re/ が $file に残っています"
  else
    _ok "$desc"
  fi
}

# src に「必要な記述」が含まれることを確認
# 使い方: expect_src_match "説明" src.c '正規表現'
expect_src_match(){
  local desc="$1" file="$2" re="$3"
  if grep -Eq -- "$re" "$file"; then
    _ok "$desc"
  else
    _ng "$desc" "$file に /$re/ にマッチする記述が必要です"
  fi
}

report(){
  echo "----------------------------------------"
  if [ "$FAIL" -eq 0 ]; then
    printf "${G}合格！全 %d 項目クリア 🎉${Z}\n" "$PASS"
    exit 0
  else
    printf "${R}不合格: 未達 %d 件 / 合格 %d 件${Z}\n" "$FAIL" "$PASS"
    echo "ヒント: README を読み返し、詰まったら solutions/ の解答例も参考にしてください。"
    exit 1
  fi
}
