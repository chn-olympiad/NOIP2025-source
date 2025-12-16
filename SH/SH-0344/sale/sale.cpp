#include <bits/stdc++.h>
#define N 5005
#define mod 998244353
#define INF 1000000000000000000
using namespace std;
typedef long long ll;

int cid, T;
int n, m;
ll ans, f[N];

struct Pnt
{
    ll w, a;
    bool operator< (const Pnt &x) const { return (a*x.w>x.a*w || (a*x.w==x.a*w && a>x.a)); }
} p[N], q[N];

ll sol ()
{
    for (int i=1; i<=n; i++) { q[i]=p[i]; }
    sort(q+1, q+n+1);
    ll tot1=0, tot2=0;
    int cur=m;
    for (int i=1; i<=n; i++) {
        if (cur>=q[i].w) { tot1+=q[i].a; cur-=q[i].w; }
    }

    f[0]=0; for (int j=1; j<=m; j++) { f[j]=-INF; }
    for (int i=1; i<=n; i++) {
        for (int j=m; j>=q[i].w; j--) {
            f[j]=max(f[j] ,f[j-q[i].w]+q[i].a);
        }
    }
    for (int j=0; j<=m; j++) { tot2=max(tot2, f[j]); }

    return tot1==tot2;
}

void dfs (int x)
{
    if (x==n+1) { ans+=sol(); return; }
    p[x].w=1; dfs(x+1);
    p[x].w=2; dfs(x+1);
}

void solve ()
{
    scanf("%d %d", &n, &m);

    for (int i=1; i<=n; i++) { scanf("%lld", &p[i].a); }
    
    dfs(1);

    printf("%lld\n", ans); ans=0;
}

int main ()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    scanf("%d %d", &cid, &T);
    while (T--) {
        solve();
    }

    return 0;
}