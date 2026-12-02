/*
 * Problem Name: Simple Text Editor
 * Problem Link: https://www.hackerrank.com/contests/master/challenges/simple-text-editor/problem
 * Platform: HackerRank
 * Difficulty: Medium
 * Level: Medium
 * Topics: stl, stack
 * Date Solved: 2026-12-02 16:13
 * Notes: record last state of the string repeatedly in the stack and pop top to undo operation, and the top is the string i work on
 */

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <stack>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int q;
    cin >> q;
    stack<string>st;
    st.push("");
    while (q--)
    {
        int op;
        cin >> op;
        if (op == 1)
        {
            string w;
            cin >> w;
            st.push((st.top() + w));
        }
        else if (op == 2)
        {
            int k;
            cin >> k;
            st.push(st.top().substr(0, st.top().length() - k));
        }
        else if (op == 3)
        {
            int k;
            cin >> k;
            cout << (st.top()[k - 1])<<endl;
        }
        else
        {
            st.pop();
        }

    }
    return 0;
}
