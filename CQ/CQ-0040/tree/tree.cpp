#include<bits/stdc++.h>
typedef long long ll;
#define fi first
#define se second
#define pii pair<int, int>
using namespace std;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int N = 8000 + 5, inf = 0x3f3f3f3f, mod = 998244353;
int n, m;
vector<int> E[N];
namespace Subtask1 {
    int dp[19][1 << 18];
    void dfs(int x) {
        memset(dp[x], 0xf3, sizeof dp[x]);
        dp[x][0] = 0;
        for(auto y : E[x]) {
            dfs(y);
            for(int s = (1 << n) - 1; s >= 1; s--) {
                for(int t = s; t; t = (t - 1) & s) {
                    dp[x][s] = max(dp[x][s], dp[x][s ^ t] + dp[y][t]);
                }
            }
        }
        for(int s = (1 << n) - 1; s >= 0; s--) 
            for(int i = 0; i < n; i++) dp[x][s | (1 << i)] = max(dp[x][s | (1 << i)], dp[x][s]);
        for(int s = 0; s < (1 << n); s++) {
            int mn = n;
            for(int i = 0; i < n; i++) if(!(s >> i & 1)) {mn = i; break;}
            dp[x][s] += mn;
        }
        for(int s = (1 << n - 1); s >= 0; s--)
            for(int j = 0; j < n; j++) if(s >> j & 1) dp[x][s ^ (1 << j)] = max(dp[x][s ^ (1 << j)], dp[x][s]);
    }
    void solve() {
        dfs(1);
        int ans = 0;
        for(int s = 0; s < (1 << n); s++) ans = max(ans, dp[1][s]);
        cout<<ans<<'\n';
    }
}
namespace Subtask2 {
    int dp[N][N], g[N], siz[N];
    void dfs(int x) {
        memset(dp[x], 0xf3, sizeof dp[x]);
        dp[x][0] = 0, siz[x] = 1;
        for(auto y : E[x]) {
            dfs(y);
            for(int i = 0; i <= siz[x]; i++)
                for(int j = 0; j <= siz[y]; j++)
                    g[max(i, j)] = max(g[max(i, j)], dp[x][i] + dp[y][j]);
            siz[x] += siz[y];
            for(int i = 0; i <= siz[x]; i++) dp[x][i] = g[i], g[i] = 0;
        }
        for(int i = siz[x]; i >= 1; i--) dp[x][i] = max(dp[x][i], dp[x][i - 1]);
        for(int i = 0; i <= siz[x]; i++) dp[x][i] += i;
    }
    void solve() {
        dfs(1);
        int ans = 0;
        for(int i = 0; i <= n; i++) ans = max(ans, dp[1][i]);
        cout<<ans<<'\n';
    }
}
void SOLVE() {
    cin>>n>>m;
    for(int i = 1; i <= n; i++) E[i].clear();
    for(int i = 2, p; i <= n; i++) cin>>p, E[p].push_back(i);
    if(n <= 18) Subtask1::solve();
    else Subtask2::solve();
}
int main() {
#ifdef ddxrS
    freopen("sample.in", "r", stdin);
    freopen("sample.out", "w", stdout);
#else
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int t = 1, c; cin>>t;
    while(t--) SOLVE();
    cerr<<clock() * 1.0 / CLOCKS_PER_SEC<<'\n';
    return 0;
}
//g++ -o candy candy.cpp -std=c++14 -O2 -DddxrS