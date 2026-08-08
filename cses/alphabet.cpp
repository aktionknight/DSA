#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<string> grid(n);
    for (int i = 0; i < n; i++)
        cin >> grid[i];

    string letters = "ABCD";
    vector<int> p = {0, 1, 2, 3};

    do {
        // Pair 1 = {p[0], p[1]}
        // Pair 2 = {p[2], p[3]}

        vector<string> ans(n, string(m, '?'));
        bool ok = true;

        for (int i = 0; i < n && ok; i++) {
            for (int j = 0; j < m && ok; j++) {

                char c1, c2;

                if ((i + j) % 2 == 0) {
                    c1 = letters[p[0]];
                    c2 = letters[p[1]];
                } else {
                    c1 = letters[p[2]];
                    c2 = letters[p[3]];
                }

                if (grid[i][j] != c1)
                    ans[i][j] = c1;
                else if (grid[i][j] != c2)
                    ans[i][j] = c2;
                else
                    ok = false;
            }
        }

        if (ok) {
            for (auto &row : ans)
                cout << row << "\n";
            return 0;
        }

    } while (next_permutation(p.begin(), p.end()));

    cout << "IMPOSSIBLE\n";
    return 0;
}