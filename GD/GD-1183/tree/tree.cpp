#include<bits/stdc++.h>
using namespace std;

const int maxn = 8010;
struct edge{int nxt,to;}e[maxn << 1];
int head[maxn],tot;
void add_edge(int u,int v){e[++tot].nxt = head[u];head[u] = tot;e[tot].to = v;}
bitset<maxn> vis[maxn];
int n,ans,c[maxn];
void calc()
{
    for(int i = 1;i <= n;i++)for(int j = 0;j <= n;j++)vis[i][j] = 0;
    int cnt = 0;
    for(int i = n;i >= 1;i--)
    {
        vis[i][c[i]] = 1;
        for(int j = head[i];j;j = e[j].nxt)vis[i] |= vis[e[j].to];
        int j = 0;
        while(vis[i][j])j++;
        cnt += j;
    }
    ans = max(ans,cnt);
}
void dfs(int step)
{
    if(step == n + 1)return calc();
    for(int i = 0;i <= n;i++)c[step] = i,dfs(step + 1);
}
void solve()
{
    int m;cin >> n >> m;ans = 0;
    memset(head,0,sizeof(head));tot = 0;
    for(int i = 2;i <= n;i++){int u;cin >> u;add_edge(u,i);}
    dfs(1);cout << ans << '\n';
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin >> T;
    while(T--)solve();
    return 0;
}