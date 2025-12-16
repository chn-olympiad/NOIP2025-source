#include <bits/stdc++.h>

using namespace std;

const int MAX_N = 8050;

int T, n, m, p[MAX_N], h[MAX_N];
vector<int> e[MAX_N];

namespace S1 {
    int cnt[MAX_N], ans;
    bitset<50> b[MAX_N];

    void dfs(int i, int sum) {
        if (sum + i * n <= ans)
            return ;
        if (i == 0) {
            ans = sum;
            return ;
        }
        
        b[i].reset();
        for (int j : e[i])
            b[i] |= b[j];
        int mex = 0;
        while (b[i][mex])
            mex++;

        cnt[p[i]] += cnt[i] + 1;
        dfs(i - 1, sum + mex);
        for (int j = 0; j <= cnt[i]; j++) {
            b[i].set(mex + j);
            cnt[p[i]]--;
            dfs(i - 1, sum + mex + j + 1);
        }
    }

    void solve() {
        ans = 0;
        dfs(n, 0);
        cout << ans << '\n';
    }
}

namespace S2 {
    int h[MAX_N], mex[MAX_N];

    void solve() {
        h[1] = 1;
        for (int i = 2; i <= n; i++)
            h[i] = h[p[i]] + 1;

        int ans = 0;
        for (int i = n; i >= 1; i--) {
            if (h[i] == 3)
                continue;
            if (h[i] == 2) {
                if (e[i].empty()) {
                    mex[i] = 1;
                    ans++;
                } else {
                    mex[i] = e[i].size() + 1;
                    ans += mex[i] + 1;
                }
            } else {
                mex[i] = 1;
                for (int j : e[i])
                    mex[i] = max(mex[i], mex[j] + 1);
                ans += mex[i];
            }
        }

        cout << ans << '\n';
    }
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> T;
    while (T--) {
        cin >> n >> m;
        fill(e + 1, e + n + 1, vector<int>());
        for (int i = 2; i <= n; i++) {
            cin >> p[i];
            e[p[i]].push_back(i);
        }

        if (n <= 18)
            S1::solve();
        else
            S2::solve();
    }
    return 0;
}