#include <bits/stdc++.h>
using namespace std;

#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define TIMESTAMP cerr<<fixed<<setprecision(3)<<(double)clock()/CLOCKS_PER_SEC<<"s"<<endl;
#define _rep(i,a,b) for (int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for (int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for (int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for (int i=(a);i>=(b);c)
#define _iter(it,a) for (auto it=a.begin();it!=a.end();++it)
#define _graph(i,u) for (int i=h[u];~i;i=ne[i])
#define i32 signed
#define i64 long long
#define u32 unsigned
#define u64 unsigned long long

typedef pair<int,int> pii;

const int N=8005;
const int M=16005;
const int inf=1e9;

int T,n,m,ans;
int e[M],ne[M],h[N],tot;
int dep[N],sz[N];
int arr[N],g[N];

void add(int a,int b) {
    e[tot]=b,ne[tot]=h[a],h[a]=tot++;
}

void dfs2(int u,int fa,int d) {
    dep[u]=d,sz[u]=1;
    int mx=0;
    _graph(i,u) {
        if (e[i]==fa) continue;
        dfs2(e[i],u,d+1);
        sz[u]+=sz[e[i]];
        mx=max(mx,sz[e[i]]);
    }
    if (dep[u]==1) {
        if (mx) ans+=sz[u]+1;
        else ans++;
    } else if (dep[u]==0) ans+=mx+1;
}

void dfs(int u,int fa) {
    g[u]=0;
    _graph(i,u) {
        if (e[i]==fa) continue;
        dfs(e[i],u);
        g[u]=max(g[u],g[e[i]]);
    }
    if (g[u]==arr[u]-1) g[u]++;
}

void solve(int u) {
    if (u==n+1) {
        dfs(1,0);
        int sum=0;
        _rep(i,1,n) sum+=g[i];
        ans=max(ans,sum);
        return;
    }
    _rep(i,0,n-1) arr[u]=i,solve(u+1);
}

int main() {
    FRR("tree.in");
    FRW("tree.out");
    scanf("%d",&T);
    while (T--) {
        memset(h,-1,sizeof(h)),tot=0;
        scanf("%d %d",&n,&m);
        _rep(i,2,n) {
            int p;
            scanf("%d",&p);
            add(p,i),add(i,p);
        }
        if (m==1) {
            printf("%d\n",n+1);
            continue;
        } else if (m==2) {
            ans=0;
            dfs2(1,0,0);
            printf("%lld\n",ans);
        } else {
            solve(1);
            printf("%lld\n",ans);
        }
    }
    return 0;
}