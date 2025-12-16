#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
using namespace std;
#define qwq Ff472130
#define ll long long
#define f(i,l,r) for (int i=l;i<=r;i++)
#define F(i,r,l) for (int i=r;i>=l;i--)
const int N=1e3+10;
const ll inf=1e18+10;

inline void read(int &x) {
    x=0;
    char ch=getchar();
    while (ch<48) ch=getchar();
    while (ch>=48) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
}

int n,m;
int f[N],a[N];
vector<int> e[N];

int ans,res;

int vis[N];

inline void init(int x) {
    vis[a[x]]=1;
    for (int v:e[x]) init(v);
}

inline void dfs(int now) {
    f(i,0,n) vis[i]=0;
    init(now);
    f(i,0,n+1) if (!vis[i]) {
        res+=i;
        break;
    }
    for (int v:e[now]) dfs(v);
}

inline void work() {
    res=0;
    dfs(1);
//    f(i,1,n) printf("%d ",a[i]);
//    printf("\n%d\n",res);
    ans=max(ans,res);
}

inline void calc(int now) {
    if (now==n+1) {
        return work(),void();
    }
//    if (e[now].size()==1) {
//        a[now]=0;
//        calc(now+1);
//    }
//    else {
        f(i,0,n) a[now]=i,calc(now+1);
//    }
}

int siz[N],tim;

inline void calc2(int now) {
    tim++;
    if (tim>1e7) return;
    if (now==n+1) {
        return work(),void();
    }
//    if (e[now].size()==1) {
//        a[now]=0;
//        calc(now+1);
//    }
//    else {
        f(i,0,siz[now]) a[now]=i,calc(now+1);
//    }
}

inline void dfs2(int now) {
    siz[now]=1;
    for (int v:e[now]) dfs2(v),siz[now]+=siz[v];
}

inline void solve2() {
    dfs2(1);
    calc2(1);
    printf("%d\n",ans);
    f(i,1,n) e[i].clear();
}

inline void solve() {
    tim=0;
    ans=0;
    read(n);read(m);
    f(i,2,n) read(f[i]),e[f[i]].push_back(i);
    if (n>7)
        return solve2(),void();
    calc(1);
    printf("%d\n",ans);
    f(i,1,n) e[i].clear();
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    int T;
    read(T);
    while (T--) solve();
    return 0;
}
