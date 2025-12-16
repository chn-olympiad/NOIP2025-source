#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int w=0;char ch=getchar();
    while(!isdigit(ch)) ch=getchar();
    while(isdigit(ch)) w=w*10+ch-'0',ch=getchar();
    return w;
}
const int N=8005,M=805;
int dep[N],sz[N];
vector<int> tr[N];
vector<int> vec[N][M];
int t,n,m;
int f[N][M];
int sg[N][M];
int g[N];
int pg[N];
void insert(int x,int dep,int rt){
    vec[rt][dep].push_back(x);
    for(int y:tr[x]){
        insert(y,dep+1,rt);
    }
}
void dfsinit(int x,int pa){
    insert(x,0,x);
    dep[x]=dep[pa]+1;
    sz[x]=1;
    for(int y:tr[x]){
        dfsinit(y,x);
        sz[x]+=sz[y];
    }
}
void dfssg(int x,int len){
    for(int y:tr[x]){
        dfssg(y,len);
    }
    int sum=0,mx=0;
    for(int y:tr[x]){
        sum+=f[y][len];
        mx=max(mx,sg[y][len+1]-f[y][len]);
    }
    sg[x][len]=sum+mx+len;
}
int fw[N];
void dfs(int x,int pa,int k){
    // f[x][k]=sz[x]*k;
    for(int y:tr[x]){
        dfs(y,x,k);
    }
    f[x][k]=k*sz[x];
    for(int dt:vec[x][k]){
        f[x][k]=max(f[x][k],sg[dt][k+1]+fw[dt]);
    }
    if(k>1){
        for(int y:tr[x]){
            for(int dt:vec[x][k-2]){
                if(!tr[dt].size()){
                    for(int ;)
                }
            }
        }
    }
    for(int dt:vec[x][k]){

    }
    f[x][k]=g[x];
}
void solve(){
    dfsinit(1,0);
    for(int i=m;i;i--){
        dfs(1,0,i);
        dfssg(1,i);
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
        for(int i=1;i<=n;i++) for(int j=1;j<=m;j++) vec[i][j].clear();
    }
}