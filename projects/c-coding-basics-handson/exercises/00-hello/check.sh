#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 00-hello 採点 =="
expect_clean_build       "警告なしでコンパイルできる" src.c
expect_cppcheck_clean    "cppcheck の指摘がない" src.c
if [ -x ./app ]; then
  expect_output_contains "最初のメッセージが出る"   "Hello, C!"
  expect_output_contains "課題: 2行目を追加できた"  "Let's learn coding rules!"
fi
report
