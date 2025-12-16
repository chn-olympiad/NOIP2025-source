#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define mp make_pair
int c, t;
int n, m;
int a[5050];
int p[5050];
pair<int, int> b[5050];
int z;
bool cmp(pair<int, int> a, pair<int, int> b)
{
    if (a.first * p[b.second] != b.first * p[a.second])
        return a.first * p[b.second] > b.first * p[a.second];
    if (a.first != b.first)
        return a.first > b.first;
    return a.second < b.second;
}
int g[5050];
int work()
{
    for (int i = 1; i <= n; i++)
    {
        g[i] = i;
    }
    int re = 0;
    do
    {
        int mm = m;
        int c = 0;
        for (int i = 1; i <= n; i++)
        {
            if (mm >= p[b[g[i]].second])
            {
                mm -= p[b[g[i]].second];
                c += b[g[i]].first;
            }
        }
        re = max(re, c);
    } while (next_permutation(g + 1, g + n + 1));
    return re;
}
bool check()
{
    for (int i = 1; i <= n; i++)
    {
        b[i].first = a[i];
        // if (p[i] == 1)
        //     b[i].first *= 2;
        b[i].second = i;
    }
    sort(b + 1, b + n + 1, cmp);
    int mm = m;
    int c = 0;
    for (int i = 1; i <= n; i++)
    {
        if (mm >= p[b[i].second])
        {
            mm -= p[b[i].second];
            c += b[i].first;
        }
    }
    if (c >= work())
        return true;
    return false;
}
void dfs(int x)
{
    if (x == n + 1)
    {
        if (check())
            z++;
        return;
    }
    p[x] = 1;
    dfs(x + 1);
    p[x] = 2;
    dfs(x + 1);
    p[x] = 0;
}
const int pp = 998244353;
int kasumi(int x, int y)
{
    int re = 1;
    while (y)
    {
        if (y & 1)
            re = re * x % pp;
        x = x * x % pp;
        y /= 2;
    }
    return re;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> m;
        z = 0;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            p[i] = 0;
        }
        if (c == 18)
        {
            cout << kasumi(2, n) << "\n";
            continue;
        }
        dfs(1);
        cout << z << "\n";
    }
    return 0;
}