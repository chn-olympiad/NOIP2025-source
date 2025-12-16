
#include<bits/stdc++.h>
#define EQ ==
using namespace std;
const int N=8080;
int n,m,f[N],siz[N],son[N],ans=0,val[14],ans0=0;
bool hav[14][14];
vector<int> edge[N];
inline int dfs3(int u){
    int re=0;
    hav[u][val[u]]=1;
    if(edge[u].empty()){
        if(val[u] EQ 0){
            re=1;
        }
        return re;
    }
    for(int v : edge[u]){
        int tmp=dfs3(v);
        for(int t=0;t<=n;t++){
            hav[u][t]|=hav[v][t];
        }
        re+=tmp;
    }
    for(int t=0;t<=n;t++){
        if(!hav[u][t]){
            re+=t;break;
        }
    }
    return re;
} 
inline void dfs2(int t){
    if(t>n){
        memset(hav,0,sizeof(hav));
        int tmp=dfs3(1);
        if(tmp>ans0){
            ans0=tmp;
        }
        return ;
    }
    for(int i=0;i<=n;i++){
        val[t]=i;
        dfs2(t+1);
    }
}
inline void dfs0(int u){
    siz[u]=1;
    for(int v : edge[u]){
        dfs0(v);
        siz[u]+=siz[v];
        if(siz[v]>siz[son[u]]){
            son[u]=v;
        }
    }
}
inline void dfs1(int u,int typ){
    if(edge[u].empty()){
        ans++;
        return ;
    }
    dfs1(son[u],1);
    if(typ EQ 0){
        ans+=siz[son[u]]+1;
        for(int v : edge[u]){
            if(v EQ son[u]){
                continue;
            }
            dfs1(v,0);
        }
    }
    else{
        ans+=siz[u];
    }
}
inline void solve(){
    cin>>n>>m;ans=ans0=0;
    for(int t=1;t<=n;t++){
        edge[t].clear();son[t]=0;
    }
    if(n<=7){
        dfs2(1);
        cout<<ans0<<'\n';
        return ;
    }
    for(int t=2;t<=n;t++){
        cin>>f[t];
        edge[f[t]].push_back(t);
    }
    dfs0(1);dfs1(1,0);
    cout<<ans<<'\n';
}
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    cout.tie(0)->ios::sync_with_stdio(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--){
        solve();
    }
    return 0;
}