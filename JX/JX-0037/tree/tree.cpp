#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=4002;
int hd[N],tot=0;
struct edge{int nxt,to;}e[N];
void add(int u,int v){
    e[++tot]={hd[u],v};
    hd[u]=tot;
}
int f[N][N],tmp[N],sz[N];
void dfs(int u){
    sz[u]=f[u][1]=1;
    for(int i=hd[u];i;i=e[i].nxt){
        int v=e[i].to;
        dfs(v);
        memset(tmp,0,sizeof(tmp));
        for(int x=1;x<=sz[u];x++){
            for(int y=1;y<=sz[v];y++){
                tmp[max(x-1,y)+1]=max(tmp[max(x-1,y)+1],f[u][x]-x+f[v][y]+max(x-1,y)+1);
            }
        }
        sz[u]+=sz[v];
        for(int x=sz[v]+1;x<=sz[u];x++) tmp[x]=max(tmp[x],f[u][x-sz[v]]+sz[v]);
        for(int x=1;x<=sz[u];x++) f[u][x]=tmp[x];
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        tot=0;
        memset(hd,0,sizeof(hd));
        for(int i=2;i<=n;i++){
            int fa;
            cin>>fa;
            add(fa,i);
        }
        dfs(1);
        int ans=0;
        for(int i=1;i<=n;i++) ans=max(ans,f[1][i]);
        cout<<ans<<'\n';
    }
    return 0;
}