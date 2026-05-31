#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 03-assign-vs-equal 採点 =="
expect_clean_build    "警告なしでコンパイルできる（条件式での代入が無い）" src.c
expect_cppcheck_clean "cppcheck の指摘がない" src.c
if [ -x ./app ]; then
  expect_output_contains "動作: error code=5 と正しく表示する" "error code=5"
fi
report
