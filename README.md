# Problem Solving Solutions

My accepted competitive programming solutions, written in C++.

## Structure

Solutions are stored in one folder per platform:

| Folder        | Platform                                       |
|---------------|------------------------------------------------|
| `Codeforces/` | [Codeforces](https://codeforces.com)           |
| `AtCoder/`    | [AtCoder](https://atcoder.jp)                  |
| `LeetCode/`   | [LeetCode](https://leetcode.com)               |
| `CSES/`       | [CSES Problem Set](https://cses.fi/problemset) |
| `Other/`      | Any other judge                                |

Folders for other judges (CodeChef, SPOJ, Kattis, VJudge, ...) are created automatically.

**Browse by topic or difficulty:** [Index/BY_TOPIC.md](Index/BY_TOPIC.md) · [Index/BY_DIFFICULTY.md](Index/BY_DIFFICULTY.md) · [Index/BY_PLATFORM.md](Index/BY_PLATFORM.md)

**File naming:** `<ProblemID>_<Problem_Name>.cpp`, for example `Codeforces/4A_Watermelon.cpp`
or `LeetCode/0001_Two_Sum.cpp`.

Every file starts with a header:

```cpp
/*
 * Problem Name: Watermelon
 * Problem Link: https://codeforces.com/problemset/problem/4/A
 * Platform: Codeforces
 * Problem ID: 4A
 * Difficulty: 800
 * Topics: math, brute force
 * Date Solved: 2026-11-23
 * Notes: ...
 */
```

## How solutions get here

I solve problems in a Visual Studio practice project. When a submission is accepted,
[CP Solution Saver](https://github.com/MostafaSamyFayez/CP-Solution-Saver) reads the header,
looks the problem up (name, rating, tags), saves the file here, updates the progress
section below and the indexes, then commits and pushes.

<!-- CPSAVER:STATS:START -->
## Progress

**10** problems solved  (last updated 2026-12-03)

Browse: [by platform](Index/BY_PLATFORM.md) | [by topic](Index/BY_TOPIC.md) | [by difficulty](Index/BY_DIFFICULTY.md)

| Platform | Solved |
|---|---|
| Codeforces | 4 |
| HackerRank | 3 |
| SPOJ | 3 |

**Top topics:** stl (5) · implementation (3) · stack (3) · queue (2) · brute force (1) · constructive algorithms (1) · data structures (1) · greedy (1) · math (1)

**By level:** Easy 7 · Medium 3

### Starred

| # | Problem | Platform | Difficulty | Level | Topics | Solution | Solved |
|---|---|---|---|---|---|---|---|
| 4 | ★ [Balanced Brackets](https://www.hackerrank.com/contests/master/challenges/balanced-brackets/problem) | HackerRank | Medium | Medium | stack | [Balanced_Brackets.cpp](HackerRank/Balanced_Brackets.cpp) | 2026-11-25 |
| 5 | ★ [Ada and Queue](https://www.spoj.com/problems/ADAQUEUE/en/) | SPOJ | Medium | Medium | queue | [ADAQUEUE_Ada_and_Queue.cpp](SPOJ/ADAQUEUE_Ada_and_Queue.cpp) | 2026-11-25 |

### Recently solved

| # | Problem | Platform | Difficulty | Level | Topics | Solution | Solved |
|---|---|---|---|---|---|---|---|
| 10 | [Card Deck](https://codeforces.com/problemset/problem/1492/B) | Codeforces | 1100 | Easy | stl, greedy, math, data structures | [1492B_Card_Deck.cpp](Codeforces/1492B_Card_Deck.cpp) | 2026-12-03 13:51 |
| 9 | [Tanya and Stairways](https://codeforces.com/problemset/problem/1005/A) | Codeforces | 800 | Easy | stl, implementation | [1005A_Tanya_and_Stairways.cpp](Codeforces/1005A_Tanya_and_Stairways.cpp) | 2026-12-02 21:25 |
| 8 | [Simple Text Editor](https://www.hackerrank.com/contests/master/challenges/simple-text-editor/problem) | HackerRank | Medium | Medium | stl, stack | [Simple_Text_Editor.cpp](HackerRank/Simple_Text_Editor.cpp) | 2026-12-02 16:13 |
| 7 | [Easy Stack](https://www.spoj.com/problems/STACKEZ/en/) | SPOJ | Easy | Easy | stack | [STACKEZ_Easy_Stack.cpp](SPOJ/STACKEZ_Easy_Stack.cpp) | 2026-11-25 |
| 6 | [Easy Queue](https://www.spoj.com/problems/QUEUEEZ/en/) | SPOJ | Easy | Easy | queue | [QUEUEEZ_Easy_Queue.cpp](SPOJ/QUEUEEZ_Easy_Queue.cpp) | 2026-11-25 |
| 5 | ★ [Ada and Queue](https://www.spoj.com/problems/ADAQUEUE/en/) | SPOJ | Medium | Medium | queue | [ADAQUEUE_Ada_and_Queue.cpp](SPOJ/ADAQUEUE_Ada_and_Queue.cpp) | 2026-11-25 |
| 4 | ★ [Balanced Brackets](https://www.hackerrank.com/contests/master/challenges/balanced-brackets/problem) | HackerRank | Medium | Medium | stack | [Balanced_Brackets.cpp](HackerRank/Balanced_Brackets.cpp) | 2026-11-25 |
| 3 | [Jzzhu and Children](https://codeforces.com/problemset/problem/450/A) | Codeforces | 1000 | Easy | stl, implementation | [450A_Jzzhu_and_Children.cpp](Codeforces/450A_Jzzhu_and_Children.cpp) | 2026-11-25 |
| 2 | [Array](https://codeforces.com/problemset/problem/300/A) | Codeforces | 1100 | Easy | brute force, constructive algorithms, implementation | [300A_Array.cpp](Codeforces/300A_Array.cpp) | 2026-11-25 |
| 1 | [Left Rotation](https://www.hackerrank.com/contests/rait-a-thon/challenges/array-left-rotation/problem) | HackerRank | Easy | Easy | stl | [Left_Rotation.cpp](HackerRank/Left_Rotation.cpp) | 2026-11-23 |
<!-- CPSAVER:STATS:END -->
