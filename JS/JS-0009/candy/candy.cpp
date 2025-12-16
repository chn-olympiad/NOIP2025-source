#include<bits/stdc++.h>
#define int long long
#define M 100005
using namespace std;
int n, m, a[M];
signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    int mn = 0x3f3f3f3f3f3f3f3f;
    for(int i = 1, x; i <= n; i++)
    {
        cin >> a[i] >> x;
        mn = min(mn, a[i] + x);
    }
    int ans = (m / mn) * 2, sum = 0;
    //m %= mn;
    sort(a + 1, a + n + 1);
    for(int i = 1; i <= n; i++)
    {
        sum += a[i];
        if(sum <= m) ans = max(ans, i + ((m - sum) / mn) * 2);
    }
    cout << ans << '\n';
    return 0;
}
