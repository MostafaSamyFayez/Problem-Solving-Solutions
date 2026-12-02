/*
 * Problem Name: Tanya and Stairways
 * Problem Link: https://codeforces.com/problemset/problem/1005/A
 * Platform: Codeforces
 * Problem ID: 1005A
 * Difficulty: 800
 * Level: Easy
 * Topics: stl, implementation
 * Date Solved: 2026-12-02 21:25
 * Notes: tricky edge cases
 */

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,a,cnt=1;
    vector<int>v;
    cin >> n;
    n--;
    cin >> a;

    if (n == 0) { cout << 1 << endl << 1 << endl; return 0; }

    while (n--)
    {
        cin >> a;
        if (a != 1)
        {
            cnt++;
        }
        else
        {
            v.push_back(cnt);
            cnt = 1;
        }
    }
    v.push_back(cnt);
    cout << v.size() << endl;
    for (auto a : v)
    {
        cout << a << " ";
    }
    return 0;
}
