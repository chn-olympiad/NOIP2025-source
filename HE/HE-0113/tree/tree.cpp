#include <bits/stdc++.h>
using namespace std;

const int MN = 8e3 + 3;
int n, m, ans;
// vector <int> ve[MN];
void solve() {
    cin >> n >> m;
    ans = 0;
    // for (int i = 1; i <= n; i++) ve[i].clear();
    for (int i = 2; i <= n; i++) {
        int x;
        cin >> x;
    }

    if (m == n - 1) for (int i = 1; i <= m + 1; i++) ans += i;
    cout << ans << "\n";
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}