#include<bits/stdc++.h>
#define rep1(i, a, b) for(int i = a; i <= b; ++i)
#define rep2(i, a, b) for(int i = a; i >= b; --i)
#define ll long long
#define pii pair <int, int>
#define ft first
#define sd second
#define pb push_back
#define all(a) a.begin(), a.end()
#define gmin(a, b) a = min(a, b)
#define gmax(a, b) a = max(a, b)
#define debug cout << "---------------------\n"
const int N = 8e3 + 10;
using namespace std;
int n, b[N], p[N], cnt[N];
vector <int> e[N];
int getval(int u) {
    vector <int> nw(n + 1, 0);
    rep1(i, 0, n) nw[i] = cnt[i];
    ll sum = 0;
    for(auto v : e[u]) sum += getval(v);
    ++cnt[b[u]];
    rep1(i, 0, n) if(nw[i] == cnt[i]) {sum += i; break;}
    // cout << u << ' ' << sum << '\n';
    return sum;
}
int ans = 0;
void dfs(int x) {
    if(x > n) {
        rep1(i, 1, n) cnt[i] = 0;
        gmax(ans, getval(1));
        return ;
    }
    rep1(i, 0, n - 1) b[x] = i, dfs(x + 1);
}
void solve() {
    int m; cin >> n >> m;
    rep1(i, 1, n) e[i].clear();
    rep1(i, 2, n) {
        cin >> p[i];
        e[p[i]].pb(i);
    }
    b[1] = 3; b[2] = 2; b[3] = b[4] = 0; b[5] = 1;
    // cout << getval(1) << '\n'; return ;
    ans = 0; dfs(1);
    cout << ans << '\n';
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T = 1; cin >> T;
    while(T--) solve();
    return 0;
}