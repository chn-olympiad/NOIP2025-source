#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int w=0;char ch=getchar();
    while(!isdigit(ch)) ch=getchar();
    while(isdigit(ch)) w=w*10+ch-'0',ch=getchar();
    return w;
}
const int N=4005;
int dep[N],sz[N];
vector<int> tr[N];
int t,n,m;
int f[N][365];
int g[N];
void dfsinit(int x,int pa){
    dep[x]=dep[pa]+1;
    sz[x]=1;
    for(int y:tr[x]){
        dfsinit(y,x);
        sz[x]+=sz[y];
    }
}
void dfs2(int x,int rt,int k,int len){
    for(int y:tr[x]) dfs2(y,rt,k,len+1);
    int sum=0,mx=0;
    for(int y:tr[x]){
        sum+=f[y][max(k,len)];
        mx=max(mx,g[y]-f[y][max(k,len)]);
    }
    g[x]=sum+mx+max(len,k);
}
void dfs(int x,int pa,int k){
    // f[x][k]=sz[x]*k;
    for(int y:tr[x]){
        dfs(y,x,k);
    }
    dfs2(x,x,k,1);
    f[x][k]=g[x];
}
void solve(){
    dfsinit(1,0);
    for(int i=m;i;i--){
        dfs(1,0,i);
        // printf("nwis %d\n",i);
        // for(int j=1;j<=n;j++) printf("%d ",f[j][i]);puts("");
    }
    printf("%d\n",f[1][1]);
}
main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--){
        n=read(),m=read()+1;
        for(int i=2;i<=n;i++) tr[read()].push_back(i);
        solve();
        for(int i=1;i<=n;i++) tr[i].clear();
    }
}