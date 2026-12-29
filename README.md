# Competitive Programming Solutions

这个仓库按刷题平台存放独立的 C++23 题解。

| 目录 | 文件命名 | 示例 |
| --- | --- | --- |
| [Codeforces](Codeforces/) | Contest ID + 题目编号 | [2185D.cpp](Codeforces/2185D.cpp) |
| [Codeforces/Educational](Codeforces/Educational/) | Contest ID + 题目编号 | [2182C.cpp](Codeforces/Educational/2182C.cpp) |
| [Codeforces/Special](Codeforces/Special/) | Contest ID + 题目编号 | [2178A.cpp](Codeforces/Special/2178A.cpp) |
| [CSES](CSES/) | 题集分类 / 题号 | [1618.cpp](CSES/Introductory/1618.cpp) |

文件名可以直接从题目链接查到。[Codeforces 2185D](https://codeforces.com/contest/2185/problem/D) 对应 `2185D.cpp`，[CSES Trailing Zeros](https://cses.fi/problemset/task/1618/) 对应 `1618.cpp`。同一题有多个实现时，额外的版本用 `_alt` 后缀。

其他平台有题解时，直接用平台名建目录。

从仓库根目录编译单题。仓库自带 `bits/stdc++.h`，用 `-I .` 加入头文件搜索路径。

```sh
clang++ -std=c++23 -I . CSES/Introductory/1618.cpp -o /tmp/trailing_zeros
printf '20\n' | /tmp/trailing_zeros
```
