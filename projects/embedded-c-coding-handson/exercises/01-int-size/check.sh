#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
source ../../common/checklib.sh

echo "== 01-int-size 採点 =="
expect_clean_build       "厳格な警告つきでコンパイルできる" src.c
expect_cppcheck_clean    "cppcheck の指摘がない（符号付き31bitシフト等）" src.c
expect_src_match         "固定幅整数型のため <stdint.h> を取り込んでいる" src.c 'stdint\.h'
expect_src_match         "32bit を表す uint32_t を使っている" src.c 'uint32_t'
if [ -x ./app ]; then
  expect_output_contains "動作: reg=0x80000005 になる" "reg=0x80000005"
fi
report
