#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

# この演習では浮動小数点の == 比較を検出する警告を有効にする
EXTRA_WARN="-Wfloat-equal"

echo "== 06-float-equal 採点 =="
expect_clean_build    "警告なしでコンパイルできる（浮動小数点の == 比較が無い）" src.c
expect_cppcheck_clean "cppcheck の指摘がない" src.c
if [ -x ./app ]; then
  expect_output_contains "動作: equal と表示する" "equal"
fi
report
