#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=8015;
inline int rd(){
    int w=1,r=0;char c=getchar();
    while(!isdigit(c)) (c=='-')&&(w=-1),c=getchar();
    while(isdigit(c)) r=r*10-'0'+c,c=getchar();
    return r*w;
}
int n,m,p[N],dep[N],dis[N],sze[N],a[N],ans;
vector<int> G[N];

void dfs0(int u){
    dep[u]=dep[p[u]]+1;
    sze[u]=dis[u]=1;
    for(int v:G[u]){
        dfs0(v);
        sze[u]+=sze[v];
        dis[u]=max(dis[u],dis[v]+1);
    }
}

void dfs(int u){
    if(dis[u]==2){
        int cnt=0;
        for(int v:G[u]) a[v]=cnt++;
        a[u]=cnt++;
        ans+=sze[u]+1;
    }else{
        for(int v:G[u]) dfs(v),a[u]=max(a[u],a[v]+1);
        ans+=a[u]+1;
    }
}

void dfs2(int u){
    if(dis[u]==2 && G[u].size()>1){
        for(int v:G[u]) if(sze[v]==1) ans+=dep[u];
    }
    for(int v:G[u]) dfs(v);
}

void sol(){
    n=rd(),m=rd();
    dep[0]=-1;ans=0;
    for(int i=2;i<=n;++i) p[i]=rd(),G[p[i]].push_back(i);
    for(int i=1;i<=n;++i) a[i]=0;
    dfs0(1);
    dfs(1);
    printf("%d\n",ans);
    for(int i=1;i<=n;++i) G[i].clear();
}

int main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    int T=rd();
    while(T--) sol();
    return 0;
}