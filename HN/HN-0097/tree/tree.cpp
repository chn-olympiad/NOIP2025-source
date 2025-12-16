#include<bits/stdc++.h>
using namespace std;
const int N=125;
int n,f[N][N][N];
int m,d[N][N][N];
int cnt,head[N],mx[N][N];
int nxt[N],to[N],sz[N];
void add(int u,int v){
    to[++cnt]=v;
    nxt[cnt]=head[u];
    head[u]=cnt;
}
void dfs(int u){
    sz[u]=0;
    for(int i=0;i<=n;i++)
    for(int j=0;j<=n;j++)
    f[u][i][j]=-2e8;
    f[u][0][0]=0;
    mx[u][0]=0;
    for(int j=1;j<=n;j++)
    mx[u][j]=-2e8;
    for(int e=head[u];e;e=nxt[e]){
        int v=to[e];dfs(v);
        for(int i=0;i<=sz[u];i++)
        for(int j=0;i+j<=sz[u];j++){
            d[u][i][j]=f[u][i][j];
            mx[u][j]=max(mx[u][j],f[u][i][j]);
        }
        for(int i=0;i<=sz[u];i++)
        for(int j=0;i+j<=sz[u];j++)
        for(int k=0;k<=sz[v];k++)
        f[u][i][j+k]=max(f[u][i][j+k],d[u][i][j]+mx[v][k]);
        for(int i=0;i<=sz[v];i++)
        for(int j=0;j<=sz[u];j++)
        for(int k=0;i+k<=sz[v];k++)
        f[u][i][j+k]=max(f[u][i][j+k],mx[u][j]+f[v][i][k]);
        sz[u]+=sz[v];
    }
    for(int i=1;i<=sz[u];i++)
    for(int j=0;j<sz[u];j++)
    f[u][i][j]=max(f[u][i][j],f[u][i-1][j+1]);
    sz[u]++;
    for(int i=sz[u];i>=0;i--)
    for(int j=sz[u];j>=0;j--){
        if(i)f[u][i][j]=max(f[u][i][j],f[u][i-1][j]);
        if(j)f[u][i][j]=max(f[u][i][j],f[u][i][j-1]);
        f[u][i][j]+=i;
    }
    for(int i=0;i<=sz[u];i++)
    for(int j=0;j<=sz[u];j++)
    mx[u][j]=max(mx[u][j],f[u][i][j]);
}
int read(){
    int x=0;char c=getchar();
    while(c<'0'||c>'9')c=getchar();
    while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
    return x;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t=read();
    while(t--){
        n=read();m=read();
        for(int i=2;i<=n;i++){
            int pre=read();
            add(pre,i);
        }
        dfs(1);int ans=0;
        for(int i=0;i<=n;i++)
        ans=max(ans,f[1][i][0]);
        printf("%d\n",ans);cnt=0;
        for(int i=1;i<=n;i++)
        head[i]=0;
    }
    return 0;
}
