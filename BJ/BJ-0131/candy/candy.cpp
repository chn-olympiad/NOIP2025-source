#include <bits/stdc++.h>
#define int long long
using namespace std;

const int NR = 1e5;
int n, m, a[NR + 7], b[NR + 7];
int ans = 0, cnt = 1e18;

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
    {
        scanf("%lld%lld", &a[i], &b[i]);
        cnt = min(cnt, a[i] + b[i]);
    }
    sort(a + 1, a + n + 1);
    int sum = 0, mid = 0;
    for(int i = 0; i <= n; i++)
    {
        sum = sum + a[i];
        mid = (m - sum) / cnt;
        ans = max(ans, i + mid * 2);
    }
    cout << ans << endl;
    return 0;
}
