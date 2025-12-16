#include<bits/stdc++.h>
using namespace std;
int T, n, m;
vector<int> t[8005];
int dp[8005][805];
int f[8005][805];
int fa[8005], sz[8005], dep[8005];
void chkmax(int &x, int y){
    if(x < y)x = y;
}
void dfs(int now){
    sz[now] = 1;
    for(auto to : t[now]){
        dep[to] = dep[now] + 1;
        dfs(to);
        sz[now] += sz[to];
    }
    int res;
    for(int i = 1; i <= dep[now]; i++){
        //now, i
        int sum = 0;
        for(auto j : t[now])sum += f[j][dep[now]-i+1];
        for(auto j : t[now]){
            res = dp[j][i]+sum-f[j][dep[now]-i+1];
            dp[now][i] = max(dp[now][i], res+dep[now]-i+1);
        }
        res = dep[now]-i+1;
        for(auto to : t[now])res += f[to][dep[now]-i+1];
        dp[now][i] = max(dp[now][i], res);
    }
    for(int i = 0; i <= dep[now]; i++){
        res = i;
        for(auto to : t[now])res += f[to][i];
        f[now][i] = max(dp[now][dep[now]], res);
    }
    // cerr << now << ":\n";
    // for(int i = 0; i <= dep[now]; i++){
    //     cerr << dp[now][i] << " ";
    // }
    // cerr << "\n";
    // for(int i = 0; i <= dep[now]; i++){
    //     cerr << f[now][i] << " ";
    // }
    // cerr << "\n";
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> T;
    while(T--){
        for(int i = 0; i <= n+1; i++){
            for(int j = 0; j <= min(801,n+1); j++)dp[i][j] = f[i][j] = -0x3f3f3f3f;
        }
        cin >> n >> m;
        for(int i = 2; i <= n; i++){
            cin >> fa[i];
            t[fa[i]].emplace_back(i);
        }
        dep[1] = 1;
        dfs(1);
        cout << dp[1][1] << "\n";
        for(int i = 1; i <= n; i++){
            fa[i] = sz[i] = 0;
            t[i].clear();
        }
    }
    return 0;
}