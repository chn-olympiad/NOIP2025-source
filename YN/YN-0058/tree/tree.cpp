#include<bits/stdc++.h>
using namespace std;
#define maxn 8100
int n,m;
vector<int>e[maxn];
int p[maxn];
int d[maxn];
int dmax=0;
int l;
int od[maxn];
bool tag[maxn];
int va[maxn];
void dfs(int u,int fa){
    dmax=max(dmax,d[u]);
    if(tag[u])l=0;
    if(od[u]==0){
        va[u]=l;
        l++;
    }
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        d[v]=d[u]+1;
        dfs(v,u);
        va[u]=max(va[u],va[v]+1);
    }
}
int gt(int x){
    if(od[x]==0&&va[x]>0){
        return 0;
    }else{
        return va[x]+1;
    }
}
inline void solve(){
    cin>>n>>m;
    memset(tag,0,sizeof(tag));
    memset(od,0,sizeof(od));
    memset(va,0,sizeof(va));
    memset(d,0,sizeof(d));
    for(int i=2;i<=n;i++){
        cin>>p[i];
        e[p[i]].push_back(i);
        od[p[i]]++;
    }
    for(int i=1;i<=n;i++){
        if(od[i]==0)tag[p[i]]=1;
    }
    dfs(1,0);
    int ans=0;
    for(int i=1;i<=n;i++){
        ans+=gt(i);
        cout<<va[i]<<" ";
        while(!e[i].empty())e[i].pop_back();
    }
    cout<<"\n"<<ans<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
