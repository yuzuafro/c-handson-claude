# c-coding-basics-handson — はじめてのC言語と「読みやすく壊れにくい書き方」

**対象:** Python / Java / JavaScript / C# など **別の言語の経験はあるが、C言語は未経験**の方。

このハンズオンでは、C言語の基本に触れながら、IPA/SEC の **ESCR（組込みソフトウェア向けコーディング作法ガイド）** から「**保守性**（読みやすさ・直しやすさ）」と「**基本的な信頼性**（バグを作り込まない書き方）」の作法を、**「違反コードを直す」演習** で学びます。

特別なハードウェアは不要。`gcc` があれば動きます。

- 所要時間: ベテラン 約1時間 / 初学者 約3時間
- 実行環境: Linux / macOS / WSL（Windows）

---

## 1. 環境を準備する

### 方法A: Docker（おすすめ・一発）

```bash
docker build -t c-basics ./docker
docker run --rm -it -v "$PWD":/work -w /work c-basics bash
```

`gcc` / `make` / `cppcheck` の入ったシェルに入ります。
（VS Code なら `.devcontainer` で「Reopen in Container」も可）

### 方法B: 直接インストール

```bash
# Ubuntu / Debian / WSL
sudo apt update
sudo apt install build-essential cppcheck

# macOS
xcode-select --install   # gcc/clang
# cppcheck は Homebrew: brew install cppcheck
```

---

## 2. C言語の超入門（最低限これだけ）

- C は **コンパイル型**。`gcc` でソース（`.c`）を実行ファイルに変換してから動かします。
- プログラムは **`main` 関数** から始まります。
- 文の終わりには必ず **セミコロン `;`**。
- 画面出力は **`printf`**。改行は自動で付かないので `\n` を書きます。
- まずは `00-hello` で、コンパイルと実行に慣れましょう。

---

## 3. 進め方

`exercises/` を **番号順** に進めます。各演習は:

1. `README.md` で「作法」と「なぜ守るのか」、必要なC文法を読む
2. `src.c` の **TODO**（多くは作法違反の修正）に取り組む
3. 採点する:

```bash
cd exercises/01-magic-number
make check
```

採点では **①厳格な警告つきコンパイル ②`cppcheck` 静的解析 ③動作テスト** を自動チェックします。**全部 OK で合格**です。

その他: `make build` / `make run` / `make clean`。解答例は [`solutions/`](./solutions)。

---

## 4. 演習一覧

| # | テーマ | 分類 |
| --- | --- | --- |
| 00-hello             | コンパイルと実行に慣れる（ウォームアップ）   | 入門 |
| 01-magic-number      | マジックナンバーを使わず名前を付ける         | 保守性 |
| 02-braces            | `if`/`for` の本体は必ず `{ }` で囲む         | 保守性 |
| 03-assign-vs-equal   | 比較は `==`、代入は `=`。取り違えに注意      | 保守性・信頼性 |
| 04-switch-break      | `switch` には `break` と `default` を書く    | 保守性 |
| 05-init-before-use   | 変数は初期化してから使う                     | 信頼性 |
| 06-float-equal       | 浮動小数点を `==` で比較しない               | 信頼性 |

---

## 5. まとめてチェック

```bash
./run_all.sh
```

完了したら、姉妹教材 [`../embedded-c-coding-handson`](../embedded-c-coding-handson)（組込み特有の作法：移植性・信頼性・効率性）に進むのもおすすめです。

---

> 出典: IPA/SEC『組込みソフトウェア開発向け コーディング作法ガイド ［C言語版］ ESCR Ver. 3.0』。
> 本教材は同ガイドの作法を学習用に再構成・例示したものです。
