#include <bits/stdc++.h>
#define ll long long
#define vector basic_string
#define pii array<ll,2>
using namespace std;
ll read(){
    ll s=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+(ch-'0');
        ch=getchar();
    }
    return s*f;
}
int t,n,m,f[19][1<<18],mex[1<<18],ans,g[1<<18];
vector<int>e[8010];
void dfs(int u,int fa){
    memset(f[u],-0x3f,sizeof f[u]);
    for(int i=0;i<n;i++) f[u][1<<i]=0;
    for(int v:e[u]){
        if(v==fa) continue;
        dfs(v,u);
        memset(g,0,sizeof g);
        for(int i=0;i<1<<n;i++)
            for(int j=i;j<1<<n;j=(j+1|i))
                g[j]=max(g[j],f[u][i]+f[v][j]);
        for(int i=0;i<1<<n;i++) f[u][i]=g[i];
    }
    for(int i=0;i<1<<n;i++) f[u][i]+=mex[i];
    for(int i=0;i<n;i++)
        for(int j=(1<<n)-1;~j;j--)
            if(j>>i&1)
                f[u][j^(1<<i)]=max(f[u][j^(1<<i)],f[u][j]);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=2;i<=n;i++) e[read()]+=i;
        for(int i=0;i<1<<n;i++)
            while(i>>mex[i]&1) mex[i]++;
        dfs(1,0);
        printf("%d\n",f[1][0]);
    }
    return 0;
}