#include<bits/stdc++.h>
using namespace std;
int t,n,m,dp[4005][4005],sz[8005];
vector<int> g[8005];
void dfs(int x){
    dp[x][0] = sz[x] = 1;
    for (int i = 0; i < g[x].size(); i++){
        int nxt = g[x][i];
        dfs(nxt);
        sz[x] += sz[nxt];
        for (int j = sz[x] - 1; j >= 0; j--) for (int k = 1; k <= min(j,sz[nxt]); k++) dp[x][j] = max(dp[x][j],dp[x][j - k] + dp[nxt][k]);
    }
    for (int i = 0; i < sz[x]; i++) dp[x][i] += i + 1;
}
void solve(){
    cin >> n >> m;
    for (int i = 2,x; i <= n; i++){
        cin >> x;
        g[x].push_back(i);
    }
    dfs(1);
    int ans = 0;
    for (int i = 0; i < n; i++) ans = max(ans,dp[1][i]);
    cout << ans << '\n';
}
int main(){
    for (cin >> t; t--; solve());
    return 0;
}