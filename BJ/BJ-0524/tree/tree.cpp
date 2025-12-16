#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll p[8005],sz[8005];
vector<int> g[8005];
ll ans=0;
void dfsz(ll x){
    sz[x]=1;
    for (const auto &v:g[x]){
        dfsz(v);
        sz[x]+=sz[v];
    }
}
bool cmp(int x,int y){
    return sz[x]>sz[y];
}
void dfs_jia(ll x){
    if(!g[x].size()){
        return ;
    }
    bool t=1;
    for (const auto &v:g[x]){
        t&=(g[v].size()==0);
    }
    if(t){
        ans+=sz[x]+1;
    }
    if(!t){
        ans+=sz[x];
        sort(g[x].begin(),g[x].end(),cmp);
        dfs_jia(g[x][0]);
    }
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int _;
    cin>>_;
    while(_--){
        ll n,m;
        cin>>n>>m;
        for (int i=1;i<=n;i++){
            g[i].clear();
            sz[i]=0;
        }
        for (int i=2;i<=n;i++){
            cin>>p[i];
            g[p[i]].push_back(i);
        }
        if(m==1){
            cout<<n+1<<"\n";
            continue;
        }
        ans=0;
        dfsz(1);
        dfs_jia(1);
        cout<<ans<<"\n";
    }
    return 0;
}