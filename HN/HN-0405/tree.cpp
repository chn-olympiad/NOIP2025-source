#include<bits/stdc++.h>
// #define int long long
using namespace std;
const int N=19;
int dp[N][(1<<18)+1];
const int NN=8006;
int cntt[NN];
bool ff[NN];
int g[(1<<18)+1];
vector<int> nbr[N];
int T;
int n,m;
void dfs(int cur){
    dp[cur][0]=0;
    for(int i=0;i<nbr[cur].size();i++){
        for(int i=(1<<n)-1;i>=0;i--)g[i]=dp[cur][i];
        int nxt=nbr[cur][i];
        dfs(nxt);
        for(int i=(1<<n)-1;i>=0;i--){
            for(int j=(1<<n)-1;j>=0;j--){
                g[i|j]=max(g[i|j],dp[cur][i]+dp[nxt][j]);
            }
        }
        for(int i=0;i<(1<<n);i++)dp[cur][i]=g[i];
    }
    for(int i=(1<<n)-1;i>=0;i--)g[i]=dp[cur][i];
    for(int i=(1<<n)-1;i>=0;i--){
        int len=0;
        int ct=i;
        while(ct&1){len++;ct/=2;}
        for(int j=0;j<n;j++){
            if((i&(1<<j))){
                g[i]=max(dp[cur][(i^(1<<j))],g[i]);
            }
        }
        g[i]+=len;
    }
    for(int i=0;i<(1<<n);i++)dp[cur][i]=g[i];
    return ;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> T;
    while(T--){
        memset(dp,0xcf,sizeof dp);
        cin >> n >> m;
        if(n>13){
            memset(cntt,0,sizeof cntt);
            memset(ff,0,sizeof ff);
            if(m==1){
                for(int i=1;i<n;i++){
                    int x;
                    cin >> x;
                }
                cout << n+1 << '\n';
            }else{
                for(int i=2;i<=n;i++){
                    int x;
                    cin >> x;
                    cntt[x]++;
                    if(x==1)cntt[i]++;
                }
                int maxn=1;
                int ans=0;
                for(int i=2;i<=n;i++){
                    if(cntt[i]){
                        maxn=max(maxn,cntt[i]+1);
                        ans+=cntt[i]+1;
                    }else if(ff[i]) ans++;
                }
                // cout << cntt[2] << ' ';
                cout << ans+maxn << '\n';
            }
            continue;
        }
        for(int i=1;i<=n;i++){
            nbr[i].clear();
        }
        for(int i=2;i<=n;i++){
            int x;
            cin >> x;
            nbr[x].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            ans=max(ans,dp[1][i]);
        }
        // cout << dp[2][7] << '\n';
        cout << ans << '\n';
    }
    return 0;
}