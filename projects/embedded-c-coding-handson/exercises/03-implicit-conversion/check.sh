#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 03-implicit-conversion 採点 =="
expect_clean_build       "厳格な警告つきでコンパイルできる（符号付き/符号なし比較が無い）" src.c
expect_cppcheck_clean    "cppcheck の指摘がない" src.c
if [ -x ./app ]; then
  expect_output_contains "動作: result=shortage と正しく判定する" "result=shortage"
fi
report
