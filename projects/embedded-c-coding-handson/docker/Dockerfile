# embedded-c-coding-handson 用の開発環境
# 必要なのは C コンパイラ / make / 静的解析ツール cppcheck のみ。
FROM debian:bookworm-slim

RUN apt-get update \
 && apt-get install -y --no-install-recommends \
      build-essential \
      cppcheck \
      ca-certificates \
 && rm -rf /var/lib/apt/lists/*

WORKDIR /work
CMD ["bash"]
