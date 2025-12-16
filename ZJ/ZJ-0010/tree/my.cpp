#include <bits/stdc++.h>
using namespace std;
const int N=8010;
const int M=810;

int T;
int n,m;
int p[N];
vector<int> sons[N];
int f[N][M],g[N][M];
int dfn[N],num,siz[N];

struct BIT{
    int t[N];

    int lowbit(int x) {
        return x&-x;
    }

    void clear() {
        for(int i=1;i<=n;i++) t[i]=0;
    }

    void change(int pos,int val) {
        for(;pos<=n;pos+=lowbit(pos)) t[pos]+=val;
    }

    int sum(int pos) {
        int res=0;
        for(;pos;pos-=lowbit(pos)) res+=t[pos];
        return res;
    }
}bit[M];

void dfs1(int u) {
    siz[u]=1;
    dfn[u]=++num;
    for(int v:sons[u]) {
        dfs1(v);
        siz[u]+=siz[v];
    }
}

void dfs(int u,int d,int r) {
    if(d>1) g[r][d]=max(g[r][d],f[u][d]+bit[d].sum(dfn[u]));
    for(int v:sons[u]) dfs(v,d+1,r);
}

int main() {
    freopen("data.in","r",stdin);
    freopen("my.out","w",stdout);
    scanf("%d",&T);
    while(T--) {
        scanf("%d%d",&n,&m);
        m++;
        for(int i=1;i<=n;i++) sons[i].clear();
        for(int i=2;i<=n;i++) scanf("%d",&p[i]),sons[p[i]].push_back(i);
        num=0;
        dfs1(1);
        for(int i=1;i<=m;i++) bit[i].clear();
        for(int u=n;u>=1;u--) {
            for(int i=1;i<=m;i++) {
                f[u][i]=i;
                g[u][i]=siz[u]*i;
                int sum=0;
                for(int v:sons[u]) sum+=g[v][i];
                for(int v:sons[u]) {
                    f[u][i]=max(f[u][i],sum-g[v][i]+f[v][i+1]+i);
                    bit[i].change(dfn[v],sum-g[v][i]);
                    bit[i].change(dfn[v]+siz[v],-(sum-g[v][i]));
                }
                bit[i].change(dfn[u]+1,i),bit[i].change(dfn[u]+siz[u],-i);
            }
            dfs(u,1,u);
            g[u][1]=f[u][1];
        }
        for(int u=n;u>=1;u--) {
            printf("%d:\n",u);
            for(int i=1;i<=m;i++) printf("%d ",f[u][i]);printf("\n");
            for(int i=1;i<=m;i++) printf("%d ",g[u][i]);printf("\n");
        }
        printf("%d\n",f[1][1]);
    }
    return 0;
}
