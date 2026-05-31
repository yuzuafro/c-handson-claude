#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 04-switch-break 採点 =="
expect_clean_build    "警告なしでコンパイルできる（フォールスルーが無い）" src.c
expect_cppcheck_clean "cppcheck の指摘がない" src.c
if [ -x ./app ]; then
  expect_output_contains "動作: name=Tue と正しく表示する" "name=Tue"
fi
report
