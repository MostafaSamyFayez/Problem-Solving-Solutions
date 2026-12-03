/*
 * Problem Name: Card Deck
 * Problem Link: https://codeforces.com/problemset/problem/1492/B
 * Platform: Codeforces
 * Problem ID: 1492B
 * Difficulty: 1100
 * Level: Easy
 * Topics: stl, greedy, math, data structures
 * Date Solved: 2026-12-03 13:51
 * Notes: very hard one, easy idea to cut from the biggest but hard to implement
 */

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <stack>
#include <queue>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n, temp_mx_idx =0;
        vector<int>d, mx_idx;

        cin >> n;
        for (int i = 0; i < n; i++)
        {
            int p;
            cin >> p;
            d.push_back(p);
            if (p > d[temp_mx_idx])
            {
                temp_mx_idx = i;
            }
            mx_idx.push_back(temp_mx_idx);
        }
        stack<int>st;
        queue<int>que;
        int temp = temp_mx_idx;
        for (int i = n-1; i >= 0; i--)
        {
            if (mx_idx[i] != temp)
            {
                while (!st.empty())
                {
                    que.push(st.top());
                    st.pop();
                }
                temp = mx_idx[i];
            }
            st.push(d[i]);
        }
        while (!st.empty())
        {
            que.push(st.top());
            st.pop();
        }
        while (!que.empty())
        {
            cout << que.front()<<" ";
            que.pop();
        }
        cout << endl;
    }
    return 0;
}
