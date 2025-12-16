#include<bits/stdc++.h>
using namespace std;
constexpr int N=8005;
vector<int>e[N];
int dep[N],val[N],ans,d[N],siz[N];
int n,m;
void init(){
    for(int i=1;i<N;i++)e[i].clear();
    ans=0;
    memset(dep,0,sizeof dep);
    memset(val,0,sizeof val);
    memset(d,0,sizeof d);
    memset(siz,0,sizeof siz);
}
void dfs1(int u){
    for(auto v:e[u]){
        dep[v]=dep[u]+1;
        dfs1(v);
    }
}
void dfs(int u){
    bool f(0);
    for(auto v:e[u])if(e[v].size())f=true;
    if(!f and e[u].size()){
        ans+=(e[u].size()+1+1);
        val[u]=e[u].size();
        return;
    }
    else{
        int n0=0;
        for(auto v:e[u]){
            if(e[v].size()==0){
                n0++;
                continue;
            }
            dfs(v);
            val[u]=max(val[u],val[v]);
        }
        val[u]+=(1+n0);
        ans+=val[u]+1;
    }
}
void solve(){
    init();
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int p;
        cin>>p;
        e[p].push_back(i);
        d[p]++;
    }
    dfs1(1);
    int maxdep=0;
    for(int i=1;i<=n;i++)maxdep=max(maxdep,dep[i]);
    if(maxdep==n-1){
        for(int i=1;i<=n;i++)ans+=i;
        cout<<ans<<'\n';
    }else if(maxdep<=n/2){
        dfs(1);
        cout<<ans<<'\n';
    }
    else if(maxdep==1){
        cout<<n+1<<'\n';
    }
    else cout<<n*n/2;
}
int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--)solve();
}
