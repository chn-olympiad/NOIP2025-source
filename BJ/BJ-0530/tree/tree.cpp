#include<bits/stdc++.h>
using namespace std;
const int N=8080;
int n,m,T,f[N],size[N],dep[N],dp[N],vis[N],ans[N],sum;
vector<int>tr[N];
struct TT{
    int a,b;
    bool operator<(const TT&n)const{
        return a>n.a;
    }
};
void dfs2(int x){
    size[x]=1;
    dep[x]=dep[f[x]]+1;
    vector<TT>tmp;
    for(auto y:tr[x]){
        dfs2(y);
        size[x]+=size[y];
        tmp.push_back({size[y],y});
    }
    sort(tmp.begin(),tmp.end());
    tr[x].clear();
    for(auto y:tmp)
        tr[x].push_back(y.b);
    return;
}
void dfs(int x){
    ans[x]=0;
    dp[x]=-1;
    if(size[x]==1){
        vis[x]=1;
        dp[x]=ans[x]=0;
    }
    for(auto y:tr[x]){
        dfs(y);
        vis[x]|=vis[y];
        ans[x]+=ans[y];
        dp[x]=max(dp[x],dp[y]);
    }
    dp[x]++;
    ans[x]+=dp[x];
    if(vis[f[x]]&&ans[x]<size[x]*dep[f[x]]){
        dp[x]=0;
        dp[f[x]]+=size[x];
        ans[x]=0;
    }
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            vis[i]=0;
            tr[i].clear();
        }
        for(int i=2;i<=n;i++){
            cin>>f[i];
            tr[f[i]].push_back(i);
        }
        dfs2(1);
        dfs(1);
        cout<<max(ans[1],size[1])<<'\n';
        sum=0;
        // for(int i=1;i<=n;i++){
        //     cout<<i<<" : "<<ans[i]<<' '<<dp[i]<<' '<<size[i]<<'\n';
        // }
    }
    return 0;
}