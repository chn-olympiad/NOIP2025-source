#include<bits/stdc++.h>
using namespace std;
const int maxn=8005;
int n,T,m;
int cnt,first[maxn],to[maxn],nxt[maxn];
int sz[maxn],f[maxn];
void add(int u,int v){
    to[++cnt]=v;
    nxt[cnt]=first[u];
    first[u]=cnt;
}
void dfs(int x){
    sz[x]=1;
    int mx=0,ms=0;
    for(int i=first[x];i;i=nxt[i]){
        dfs(to[i]);
        sz[x]+=sz[to[i]];
        if(sz[to[i]]>mx){
            mx=sz[to[i]];
            ms=to[i];
        }
    }
    f[x]=sz[x]+f[ms];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            int x;
            scanf("%d",&x);
            add(x,i);
        }
        if(m==1){
            printf("%d\n",2+(n-1));
            continue;
        } 
        dfs(1);
        printf("%d\n",f[1]);
    }
   
    return 0;
}