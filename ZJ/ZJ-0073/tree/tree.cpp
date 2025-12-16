#include <bits/stdc++.h>
using namespace std;
constexpr int N=8e3+3,M=8e2+2;
int n,m,fa[N],size[N],dp[N][M],tmp[M];
vector<int>edge[N];
void dfs(int p){
    size[p]=1;
    for(int i=1;i<M;i++)dp[p][i]=0;
    dp[p][0]=1;
    for(int x:edge[p])dfs(x);
    sort(edge[p].begin(),edge[p].end(),[](int x,int y){return size[x]>size[y];});
    for(int x:edge[p]){
        memcpy(tmp,dp[p],(size[p]+size[x])<<2);
        for(int i=0;i<size[p];i++){
            for(int j=0;j<size[x];j++){
                tmp[i]=max(tmp[i],dp[p][i]+dp[x][j]);
            }
            for(int j=0;j<size[x];j++){
                tmp[j+1]=max(tmp[j+1],dp[p][i]-(i+1)+dp[x][j]+(j+2));
            }
            for(int j=1;j<=size[x];j++){
                tmp[i+j]=max(tmp[i+j],dp[p][i]-(i+1)+(i+j+1));
                tmp[i+j]=max(tmp[i+j],dp[x][j-1]+(i+j+1));
            }
        }
        memcpy(dp[p],tmp,(size[p]+size[x])<<2);
        size[p]+=size[x];
        // for(int i=0;i<size[p];i++)cout<<p<<' '<<i<<' '<<dp[p][i]<<'\n';
    }
    // for(int i=0;i<size[p];i++)cout<<p<<' '<<i<<' '<<dp[p][i]<<'\n';
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)edge[i].clear();
    for(int i=2;i<=n;i++)cin>>fa[i],edge[fa[i]].push_back(i);
    dfs(1);
    int maxn=0;
    for(int i=0;i<n;i++)maxn=max(maxn,dp[1][i]);
    cout<<maxn<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int t;cin>>t;
    while(t--)solve();
    return 0;
}