#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

#define MAXN 5005
#define MAXW 10005
#define int long long

struct node
{
    double num;
    int id, w;
} s[MAXN];

int c, t;
int n, m, ans;
int f[MAXN][MAXW];
int a[MAXN], w[MAXW];

bool cmp(node x, node y)
{
    return (x.num == y.num ? x.id > y.id : x.num > y.num);
}

bool check()
{
    memset(f, 0, sizeof f);
    for(int i = 1; i <= n; i ++)  s[i].num = a[i] * 1.0 / w[i], s[i].id = a[i], s[i].w = w[i];
    sort(s + 1, s + 1 + n, cmp);
    int ans1 = 0, ans2 = 0, k = m;
    for(int i = 1; i <= n; i ++)
    {
        if(k == 0)  break;
        if(k >= s[i].w)
        {
            ans1 += s[i].id;
            k -= s[i].w;
        }
    }
    for(int i = 1; i <= n; i ++)
        for(int j = m; j >= 1; j --)
        {
            if(j >= w[i])  f[i][j] = max(f[i - 1][j], f[i - 1][j - w[i]] + a[i]);
            else  f[i][j] = f[i - 1][j];
        }

    for(int i = 1; i <= m; i ++)  ans2 = max(ans2, f[n][i]);
    if(ans1 == ans2)  return true;
    else  return false;
}

void dfs(int t)
{
    if(t == n + 1)
    {
        if(check())  ans ++;
        return;
    }
    for(int i = 1; i <= 2; i ++)
    {
        w[t] = i;
        dfs(t + 1);
    }
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t --)
    {
        cin >> n >> m;
        for(int i = 1; i <= n; i ++)  cin >> a[i];
        dfs(1);
        cout << ans << endl;
        ans = 0;
    }
    return 0;
}
