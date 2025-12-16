#include <bits/stdc++.h>
using namespace std;
const int maxn = 8050;

long long T = 1, n, m, ans, a[maxn], s[maxn];
vector<long long> g[maxn];
bool flag[maxn];

struct P{
    int l, f, id;
} p[maxn];

void dfs(long long l, long long u, long long f)
{
    if (g[u].empty())
    {
        p[u].f = f;
        s[u] = 0;
    }
    else
    {
        int sum = 0;
        for(int i = 0; i < g[u].size(); i++)
        {
            int v = g[u][i];
            if (g[u].size() > 1)
            {
                dfs(l + 1, v, f + g[u].size() - 1);
                sum += s[v] + 1;
            }
            else
            {
                dfs(l + 1, v, f);
                sum += s[v] + 1;
            }
        }
        s[u] = sum;
    }
    p[u].l = l;
}

bool cmp1(P a, P b)
{
    if (a.l == b.l && a.f == b.f)
        return a.id < b.id;
    else if (a.l == b.l)
        return a.f > b.f;
    return a.l > b.l;
}


bool cmp2(P a, P b)
{
    return a.id < b.id;
}

long long dep(long long u)
{
    if (g[u].empty())
        return p[u].l;
    else
    {
        long long maxa = 0;
        for (int i = 0; i < g[u].size(); i++)
            maxa = max(maxa, dep(g[u][i]));
        return maxa;
    }
}

long long gong(long long u, long long d)
{
    long long sum = d + 1 - p[u].l;
    if (!g[u].empty())
    {
        for (int i = 0; i < g[u].size(); i++)
            sum += gong(g[u][i], d);
    }
    return sum;
}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> T;
    while (T--)
    {
        memset(a, 0, sizeof(a));
        memset(s, 0, sizeof(s));
        memset(p, 0, sizeof(p));
        cin >> n >> m;
        p[1].id = 1;
        for (int i = 2; i <= n; i++)
        {
            cin >> a[i];
            g[a[i]].push_back(i);
            p[i].id = i;
        }
        dfs(1, 1, 0);
        sort(p + 1, p + n + 1, cmp1);

        int last = p[1].id;
        int now = last;
        ans = 0;
        int ll = p[1].l;
        flag[last] = 1;

        sort(p + 1, p + n + 1, cmp2);
        while (now != 1)
        {
            flag[now] = 1;
            now = a[last];
            for (int i = 0; i < g[now].size(); i++)
            {
                int v = g[now][i];
                if (v == last)
                    continue;
                ans += max(p[now].l * (s[v] + 1), gong(v, dep(v)));
            } 
            last = now;
        }

        ans += (1 + ll) * ll / 2;

        cout << ans << "\n";

        for (int i = 1; i <= n; i++)
            g[i].clear();
    }
    return 0;
}
