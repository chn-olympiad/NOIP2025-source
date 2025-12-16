#include <bits/stdc++.h>
#define N 8008
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

int T;
int n, m, p[N], num[N];
ll ans, res;
bool vst[N];
vector <int> to[N];

void calmex (int u)
{
    vst[num[u]]=1;
    for (int i=0; i<(int)to[u].size(); i++) {
        int v=to[u][i]; calmex(v);
    }
}

void dfs (int u)
{
    for (int i=0; i<(int)to[u].size(); i++) {
        int v=to[u][i]; dfs(v);
    }
    fill(vst, vst+n, 0);
    calmex(u);
    for (int i=0; i<=n; i++) if (!vst[i]) { res+=i; break; }
}

void cal (int x)
{
    if (x==n+1) {
        res=0; dfs(1); ans=max(ans, res);
        return;
    }
    for (int i=0; i<n; i++) { num[x]=i; cal(x+1); }
}

void solve ()
{
    scanf("%d %d", &n, &m);
    for (int i=2; i<=n; i++) { scanf("%d", &p[i]); to[p[i]].push_back(i); }

    cal(1);

    printf("%lld\n", ans);

    for (int i=1; i<=n; i++) { to[i].clear(); } ans=0;
}

int main ()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    
    scanf("%d", &T);
    while (T--) { solve(); }

    return 0;
}