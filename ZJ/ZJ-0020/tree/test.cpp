#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,p[N],a[N],ans,dfn[N],b[N],tot,sz[N],vis[N];
vector<int>g[N];
void getdfn(int x){
    dfn[x]=++tot;b[tot]=x;sz[x]=1;
    for(int y:g[x])getdfn(y),sz[x]+=sz[y];
}
void chk(){
    int sum=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<n;j++)
            vis[j]=0;
        for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++)
            vis[a[j]]=1;
        int res=0;
        while(vis[res])++res;
        sum+=res;
    }
    ans=max(ans,sum);
}
void dfs(int x){
    if(x==n)return chk();
    ++x;
    for(int i=0;i<n;i++)
        a[x]=i,dfs(x);
}
int d[N];
void work(int x){
    d[dfn[x]]=0;
    for(int y:g[x])work(y),d[dfn[x]]=max(d[dfn[x]],d[dfn[y]]+1);
}
void solve(){
    ans=0;tot=0;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)g[i].clear();
    for(int i=2;i<=n;i++)scanf("%d",&p[i]),g[p[i]].push_back(i);
    getdfn(1);
    if(n>7){
        fill(d+1,d+1+n,0);
        work(1);
        int sum=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<n;j++)
                vis[j]=0;
            for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++)
                vis[d[j]]=1;
            int res=0;
            while(vis[res])++res;
            sum+=res;
        }
        printf("%d\n",sum);
        return;
    }
    dfs(0);
    printf("%d\n",ans);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--)solve();
    return 0;
}