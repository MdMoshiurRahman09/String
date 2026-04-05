#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<vector<int>> a(n, vector<int>(m));
        int global_max = 0;

        for (int i = 0; i < n; ++i)
            for (int j = 0; j < m; ++j) {
                cin >> a[i][j];
                global_max = max(global_max, a[i][j]);
            }

        vector<pair<int, int>> top_rows;
        vector<pair<int, int>> top_cols;

        for (int i = 0; i < n; ++i) {
            int row_max = *max_element(a[i].begin(), a[i].end());
            top_rows.push_back({row_max, i});
        }

        for (int j = 0; j < m; ++j) {
            int col_max = 0;
            for (int i = 0; i < n; ++i)
                col_max = max(col_max, a[i][j]);
            top_cols.push_back({col_max, j});
        }


        sort(top_rows.rbegin(), top_rows.rend());
        sort(top_cols.rbegin(), top_cols.rend());

        int answer = global_max;

        /
        for (int i = 0; i < min(3, (int)top_rows.size()); ++i) {
            for (int j = 0; j < min(3, (int)top_cols.size()); ++j) {
                int r = top_rows[i].second;
                int c = top_cols[j].second;

                int current_max = 0;

                for (int x = 0; x < n; ++x) {
                    for (int y = 0; y < m; ++y) {
                        int val = a[x][y];
                        if (x == r || y == c)
                            val -= 1;
                        current_max = max(current_max, val);
                    }
                }

                answer = min(answer, current_max);
            }
        }

        cout << answer << '\n';
    }

    return 0;
}

