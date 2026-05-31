#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 02-char-sign 採点 =="
expect_clean_build       "厳格な警告つきでコンパイルできる（常に偽の比較などが無い）" src.c
expect_cppcheck_clean    "cppcheck の指摘がない" src.c
expect_src_match         "符号を明示した unsigned char を使っている" src.c 'unsigned char'
if [ -x ./app ]; then
  expect_output_contains "動作: is_high=1 と正しく判定する" "is_high=1"
fi
report
