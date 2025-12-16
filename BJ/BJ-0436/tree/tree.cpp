#include<bits/stdc++.h>
using namespace std;

const int maxn=8e3+5;
int t,n,m,a[maxn][maxn],w[maxn],p[maxn];
vector<int> g[maxn];

long long res=0,ans=0;
void dfs(int u){
    for(int i=0;i<g[u].size();i++){
        int v=g[u][i];dfs(v);
        for(int j=0;j<=n;j++) a[u][j]|=a[v][j];
    }
    a[u][w[u]]=1;
    int mex=-1;
    for(int i=0;i<=n;i++){
        if(a[u][i]==0){
            mex=i;
            break;
        }
    }
    res+=mex;
    return;
}
int r=0,b[maxn];
void dfs1(int k){
    if(k==n+1){
        res=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++){
                a[i][j]=0;
            }
        }
        int mex=0;
        for(int i=0;i<=n;i++){
            if(b[i]==0){
                mex=i;
                break;
            }
        }
        if(mex*n<=ans) return;
        dfs(1);ans=max(ans,res);return;
    }
    for(int i=0;i<=n;i++) b[i]++,w[k]=i,dfs1(k+1),b[i]--;
}
void add(int u,int v){
    if(u!=v) g[u].push_back(v);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);ans=0;
        for(int i=1;i<=n;i++) g[i].clear();
        for(int i=2;i<=n;i++) scanf("%d",&p[i]),add(p[i],i);
        dfs1(1);printf("%lld\n",ans);
    }
    return 0;
}
