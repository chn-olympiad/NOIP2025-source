#include <bits/stdc++.h>
using namespace std;
#define int long long

const int Nc = 1e5 + 5;
int n, m, maxn;
int px[Nc], py[Nc];
struct node
{
    int x, y;
}a[Nc];
bool cmp(node x, node y)
{
    return x.x < y.x;
}
int res(int t)
{
    // cout << t << ' ';
    int s = (t / (px[maxn] + py[maxn])) * 2;
    t %= (px[maxn] + py[maxn]);
    if (t >= px[maxn]) s++;
    // cout << s << "\n";
    return s;
}
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    px[0] = 1e18, py[0] = 1e18;
    for (int i = 1; i <= n; i++)
    {
        cin >> px[i] >> py[i];
        if (px[maxn] + py[maxn] > px[i] + py[i]) maxn = i;
        else if ((px[maxn] + py[maxn] == px[i] + py[i]) && (px[maxn] > px[i])) maxn = i;
    }
    int cnt = 0;
    for (int i = 1; i <= n; i++)
        if (maxn != i) a[++cnt] = node{px[i], py[i]};
    sort(a + 1, a + n, cmp);

    // cout << "\n";
    // for (int i = 1; i < n; i++) cout << a[i].x << ' ' << a[i].y << "\n";
    // cout << "\n";

    int sum = 0, ans = res(m);
    for (int i = 1; i < n; i++)
    {
        sum += a[i].x;
        ans = max(ans, res(m - sum) + i);
    }
    cout << ans << "\n";
    return 0;
}
