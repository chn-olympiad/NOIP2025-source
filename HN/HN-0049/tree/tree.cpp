#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=8e3+10;
const int inf=2e9;
const int N=19;
int U;
ll ans,n,m;
ll dp[N][(1<<N-1)+5],tmp[(1<<N-1)+5];
int fa[MAXN],d[MAXN];
vector<int>vec[MAXN];
void dfs(int now){
    dp[now][0]=0;
    for(int to:vec[now]){
        dfs(to);
        memcpy(tmp,dp[now],sizeof(dp[now]));
        for(int k=0;k<(1<<n);k++){
            if(dp[to][k]<0) continue;
            for(int j=0;j<(1<<n);j++){
                dp[now][j|k]=max(dp[now][j|k],tmp[j]+dp[to][k]);
            }
        }
    }
    memcpy(tmp,dp[now],sizeof(dp[now]));
    for(int i=0;i<(1<<n);i++){
        int fg=-1;
        for(int j=0;j<n;j++){
            if(i>>j&1^1) {
                if(fg==-1) {
                    dp[now][i^(1<<j)]=max(dp[now][i^(1<<j)],tmp[i]+j+1);fg=j;
                }
                else dp[now][i^(1<<j)]=max(dp[now][i^(1<<j)],tmp[i]+fg);
            }
        }
    }
    if(now==1) for(int i=0;i<(1<<n);i++) ans=max(ans,dp[1][i]);
}
void solve1(){
    for(int i=1;i<=n;i++) for(int j=0;j<(1<<n);j++) dp[i][j]=-inf;
    dfs(1);cout<<ans<<'\n';ans=0;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--){
        cin>>n>>m;U=(1<<n)-1;
        for(int i=2;i<=n;i++){
            int x;cin>>x;vec[x].push_back(i);fa[i]=x;
        }int mx=0;
        for(int i=1;i<=n;i++) d[i]=d[fa[i]]+1,mx=max(mx,d[i]);
        if(n<=18) solve1();
        for(int i=1;i<=n;i++) vec[i].clear();
    }
    return 0;
}