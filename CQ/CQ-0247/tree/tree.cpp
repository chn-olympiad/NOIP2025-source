#include<bits/stdc++.h>
using namespace std;
int T, n, m, siz[8005], dp[20][1<<18], hel[1<<18];
vector<int>g[8005];
void dfs(int x){
    for(int i=0; i<n; i++)dp[x][1<<i]=0;
    for(auto i:g[x]){
        dfs(i);
        for(int S=0; S<(1<<n); S++)hel[S]=dp[x][S];
        for(int S=(1<<n)-1; S>=1; S--){
            if(hel[S]<0)continue;
            for(int SS=0; SS<(1<<n); SS++){
                if(dp[i][SS]<0)continue;
                dp[x][S|SS]=max(dp[x][S|SS], hel[S]+dp[i][SS]);
            }
        }
    }
    for(int i=1; i<(1<<n); i++){
        int tot=0;
        for(int j=1; j<n; j++){
            int hh=((1<<j)-1);
            if((i&hh)==hh)tot=j;
        }dp[x][i]+=tot;
    }
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> T;memset(dp, 128, sizeof(dp));
    while(T--){
        cin >> n >> m;
        for(int i=2; i<=n; i++){
            int p;cin >> p;
            g[p].push_back(i);
        }dfs(1);int ans=0;
        for(int i=0; i<(1<<n); i++)ans=max(ans, dp[1][i]);
        cout << ans << '\n';memset(dp, 128, sizeof(dp));
        for(int i=1; i<=n; i++)g[i].clear();
    }
    return 0;
}