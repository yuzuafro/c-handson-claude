#!/usr/bin/env bash
# run_all.sh - 全演習をまとめて採点する
#   ./run_all.sh              exercises/ の自分のコードを採点
#   ./run_all.sh --solutions  solutions/ の解答例で採点（教材メンテ用）
set -u
cd "$(dirname "$0")"

USE_SOL=0
[ "${1:-}" = "--solutions" ] && USE_SOL=1

fail=0
for d in exercises/*/; do
  name="$(basename "$d")"
  echo "========================================"
  echo "EXERCISE: $name"
  echo "========================================"
  if [ "$USE_SOL" -eq 1 ] && [ -d "solutions/$name" ]; then
    cp -f "solutions/$name"/*.c "$d"/ 2>/dev/null || true
  fi
  ( cd "$d" && bash check.sh ) || fail=$((fail+1))
  rm -f "$d/app"
  echo
done

echo "########################################"
if [ "$fail" -eq 0 ]; then
  echo "ALL GREEN 🎉  全演習クリアです"
  exit 0
else
  echo "未合格の演習が $fail 件あります"
  exit 1
fi
