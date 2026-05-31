# 04. `switch` には `break` と `default`（保守性）

## 作法

> **`switch` 文の各 `case` / `default` は `break` で終わらせる。意図的に継続する場合はコメントで明示する。また `switch` には `default` を置く。**
>（ESCR / 保守性 M3.1.4、信頼性 R3.5.2）

## なぜ？

C の `switch` は、`break` を書かないと **次の `case` の処理にそのまま流れ込みます（フォールスルー）**。これは便利な反面、`break` の書き忘れが重大なバグになります。

```c
switch (week) {
case 0: name = "Mon";   // break が無いと…
case 1: name = "Tue";   // …ここにも流れ込み
case 2: name = "Wed";   // …さらに流れ
default: name = "Unknown";  // 最終的に Unknown で上書きされる！
}
```

`week` が何であっても最後の代入 `"Unknown"` になってしまいます。各 `case` を `break` で終わらせれば防げます（`-Wimplicit-fallthrough` でも検出されます）。

また、`default` を必ず置くことで「想定外の値が来たとき」の動作を明確にできます。

## 課題

`src.c` は `week`（0=Mon, 1=Tue, 2=Wed）から名前を求めますが、`break` が無いため必ず `Unknown` になります。

各 `case` / `default` を `break` で終わらせて、`week = 1` のときに `name=Tue` が出るようにしてください。

```bash
make check
```
