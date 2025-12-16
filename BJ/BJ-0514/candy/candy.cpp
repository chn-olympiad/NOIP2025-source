#include <bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 10;
int n;
long long m;
struct node
{
    long long x;
    long long y;
} a[MAXN];
bool cmp(const node &e1, const node &e2)
{
    return e1.x < e2.x;
}
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].x >> a[i].y;
    long long minnum = 1e18;
    for (int i = 1; i <= n; i++)
        minnum = min(minnum, a[i].x + a[i].y);
    sort(a + 1, a + n + 1, cmp);
    long long ans = 0, sum = 0;
    for (int i = 1; i <= n; i++)
    {
        if (sum > m)
            break;
        ans = max(ans, (m - sum) / minnum * 2 + (i - 1));
        sum += a[i].x;
    }
    if (sum <= m)
        ans = max(ans, (m - sum) / minnum * 2 + n);
    cout << ans << '\n';
    return 0;
}
