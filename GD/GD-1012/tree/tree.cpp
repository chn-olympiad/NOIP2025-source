#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 105;

int T, n, m, p[maxn], a[maxn], ans, t[maxn][maxn], tp;
vector<int> g[maxn];

void bl(int u){
    t[u][a[u]]++;
    if((int)g[u].size() == 0) return ;
    for(int v : g[u]){
        bl(v);
        for(int i = 0; i <= n; i++) t[u][i] += t[v][i];
    }
}

void dfs(int dep){
    if(dep > n){
        for(int i = 0; i <= n; i++) for(int j = 0; j <= n; j++) t[i][j] = 0;
        tp = 0, bl(1);
        for(int i = 1; i <= n; i++){
            for(int j = 0; j <= n; j++){
                if(t[i][j]) continue;
                tp += j; break;
            }
        }
        ans = max(ans, tp);
        return ;
    }
    for(int i = 0; i < n; i++) a[dep] = i, dfs(dep + 1);
}

void solve(){
    cin >> n >> m, ans = 0;
    for(int i = 1; i <= n; i++) g[i].clear();
    for(int i = 2; i <= n; i++) cin >> p[i], g[p[i]].push_back(i);
    dfs(1);
    cout << ans << '\n';
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> T;
    while(T--) solve();
    return 0;
}