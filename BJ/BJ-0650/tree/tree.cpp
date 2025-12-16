#include <bits/stdc++.h>
using namespace std;
#define int long long
int T;
int n, m, a[1000005];
vector <int> e[8005];
set <int> s[8005];
int calc(int nw, int fa) {
    // set <int> s;
    s[nw].insert(a[nw]);
    int ans = 0;
    for (auto to : e[nw]) {
        if (to == fa) continue;
        ans += calc(to, nw);
        for (auto x : s[to]) {
            s[nw].insert(x);
        }
    }
    int lst = -1, mex = -1;
    for (auto x : s[nw]) {
        if (x - lst > 1) {
            mex = lst + 1;
            break;
        }
        lst = x;
        // cout << x << "\n";
    }
    if (mex == -1) mex = lst + 1;
    // cout << nw << " " << mex << "\n";
    return mex + ans;
}
void solve() {
    int tmp = pow(n, n);
    int maxn = 0;
    for (int t = 0; t < tmp; t ++) {
        int cnt = 0, x = t;
        for (int i = 1; i <= n; i ++) a[i] = 0;
        while (x) {
            cnt ++;
            a[cnt] = x % n;
            x /= n;
        }
        for (int i = 1; i <= n; i ++) s[i].clear();
        // cout << 
        maxn = max(maxn, calc(1, 0));
    }
    cout << maxn << "\n";
}
signed main() {
        ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while (T --) {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++) e[i].clear(), s[i].clear();
        for (int i = 2; i <= n; i ++) {
            int x; cin >> x;
            e[x].push_back(i);
        }
        solve();
    }
    return 0;
}