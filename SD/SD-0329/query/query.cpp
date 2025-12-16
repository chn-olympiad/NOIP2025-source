#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ULL;

#define int unsigned long long

const int N = 5e4 + 10;

int n;
ULL a[N];
ULL res, ans;

void dfs(int i, int j, int l, int r, ULL sum) {
    if (j - i + 1 >= l && j - i + 1 <= r) {
        ans = max(ans, sum);
    }
    if (j - i + 1 > r) return;
    if (i - 1 >= 1) dfs(i - 1, j, l, r, sum + a[i - 1]);
    if (j + 1 <= n) dfs(i, j + 1, l, r, sum + a[j + 1]);
}

void solve(int l, int r) {
    res = 0;
    for (int i = 1; i <= n; i++) {
        ans = 0;
        dfs(i, i, l, r, a[i]);
        res ^= ans * i;
    }
    cout << res << '\n';
}

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    int q;
    cin >> q;
    while (q--) {
        int L, R;
        cin >> L >> R;
        solve(L, R);
    }
    return 0;
}