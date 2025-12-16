#include <bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;

const int N = 1e5 + 5;
int n, tot, sum[N], maxn;
ll m;

struct Node
{
    int x, y, sum;
} a[N];

bool cmp(Node a, Node b)
{
    return a.sum < b.sum;
}

bool cmp2(Node a, Node b)
{
    return a.x < b.x;
}

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i].x >> a[i].y;
        a[i].sum = a[i].x + a[i].y;
    }
    sort(a + 1, a + n + 1, cmp2);
    for (int i = 1; i <= n; i++)
    {
        sum[i] = sum[i - 1] + a[i].x;
    }
    sort(a + 1, a + n + 1, cmp);
    int cnt = m / a[1].sum;
    for (int i = cnt; i >= 0; i--)
    {
        if ((double)clock() / CLOCKS_PER_SEC >= 0.9) break;
        int lst = m - i * a[1].sum;
        int p = upper_bound(sum + 1, sum + n + 1, lst) - sum - 1ll;
        maxn = max(maxn, i * 2 + p);
        if (p == n) break;
    }
    cout << maxn << '\n';
    return 0;
}