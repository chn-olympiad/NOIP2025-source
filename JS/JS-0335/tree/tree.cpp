#include<bits/stdc++.h>
using namespace std;
const int maxn = 8005;
int head[maxn], nex[maxn], ver[maxn], tot;
int n, m;
long long s[maxn], ans = 0;
void add(int x, int y)
{
    ver[++tot] = y;
    nex[tot] = head[x];
    head[x] = tot;
}
void dfs(int x)
{
    if (!head[x]) return;
    long long cnt = 0, sum = 0;
    for (int i = head[x]; i; i = nex[i])
    {
        int y = ver[i];
        dfs(y);
        cnt = max(cnt, s[y]);
        sum += !s[y];
    }
    if (sum)
    {
        s[x] = cnt + sum;
        ans++;
    }
    else
        s[x] = cnt + 1;
    return;
}
void solve()
{
    ans = 0;
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++) head[i] = 0, s[i] = 0;
    tot = 0;
    for (int i = 2, x; i <= n; i++)
    {
        scanf("%d", &x);
        add(x, i);
    }
    dfs(1);
    for (int i = 1; i <= n; i++) ans += s[i] + bool(s[i]);
    printf("%lld\n", ans);
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    scanf("%d", &t);
    while(t--)
    {
        solve();
    }
    return 0;
}
