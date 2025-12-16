#include<bits/stdc++.h>
#define int long long 
using namespace std;
int dp[8010],a[8010];
vector<int>g[8010];
bool isleaf[8010];
int n,m;
void dfs(int u,int fa){
    int leafcnt=0,cnt=0;
    for(auto v:g[u]){
        if(v==fa)continue;
        dfs(v,u);
        leafcnt+=isleaf[v];
        cnt++;
    }
    if(cnt==0)dp[u]=0,isleaf[u]=1;
    else if(cnt==leafcnt){
        dp[u]=leafcnt;
        int x=0;
        for(auto v:g[u])a[v]=x++;
    }
    else{
        vector<int>tmp;
        int wson,mxx=-1;
        for(auto v:g[u])if(v!=fa)wson=v;
        for(auto v:g[u])if(v!=fa){
            int mxv=dp[v];
            if(mxx<mxv)mxx=mxv,wson=v;
        }
        int x=mxx;
        a[wson]=x++;
        for(auto v:g[u])if(v!=fa){
            if(v!=wson)a[v]=x++;
        }
        dp[u]=x;
    }
}
void solve(){
    memset(dp,-1,sizeof dp);
    cin>>n>>m;
    for(int i=1;i<=n;i++)g[i].clear();
    for(int i=2;i<=n;i++){
        int u;
        cin>>u;
        g[u].push_back(i);
    }
    dfs(1,0);
    a[1]=dp[1];
    int ans=0;
    for(int i=1;i<=n;i++){
        if(a[i]==dp[i])ans+=a[i]+1;
        else ans+=dp[i];
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}