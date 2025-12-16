#include<bits/stdc++.h>
using namespace std;
const long long  N=1e5+10;
long long  fa[N],son[N],dep[N],sz[N],ans;
long long  n,T,m,x;
long long  hd[N],tot;
struct node{
    long long  v,nxt;
}e[N];
void add(long long  u,long long  v){
    e[++tot]=node{v,hd[u]},hd[u]=tot;
}
void dfs(long long  u,long long  f){
    fa[u]=f;
    sz[u]=1;
    for(long long  i=hd[u];i;i=e[i].nxt){
        dfs(e[i].v,u);
        if(sz[e[i].v]>sz[son[u]])son[u]=e[i].v;
        sz[u]+=sz[e[i].v];
    }
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        memset(hd,0,sizeof(hd));
        memset(son,0,sizeof(son));
        memset(fa,0,sizeof(fa));
        memset(sz,0,sizeof(sz));
        tot=ans=0;
        cin>>n>>m;
        for(long long  i=1;i<n;i++){
            cin>>x;
            add(x,i+1);
        }
        dfs(1,0);
        for(long long  i=1;i<=n;i++)ans+=sz[son[i]]+1;
        cout<<ans<<endl;
    }
    return 0;
}
