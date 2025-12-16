#include <bits/stdc++.h>

#define rep(i, j, k) for(int i = (j); i <= (k); ++i)
#define dwn(i, j, k) for(int i = (j); i >= (k); --i)
#define int long long
#define ull unsigned long long
#define endl '\n'

using namespace std;

constexpr int N = 1e5 + 7, mod = 998244353;

vector<int> g[N];

void solve() {
    int n, m;
    cin >> n >> m;
    rep(i, 2, n) {
        int father;
        cin >> father;
        g[father].emplace_back(i), g[i].emplace_back(father);
    }
    if(m == 1) cout << n + 1 << endl;
    else if(m == 1 && n == 1) cout << 1 << endl;
    else {

    }
}

signed main() {
    freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while(T--) solve();
    return 0;
}