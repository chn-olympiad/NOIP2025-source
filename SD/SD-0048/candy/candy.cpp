#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+10, INF=2e18;

int n, m, ans;
int x[N], y[N];
int f[N];

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for(int i=1; i<=n; i++)
        cin >> x[i] >> y[i], y[i] += x[i];
    sort(x+1, x+n+1);
    sort(y+1, y+n+1);
    for(int i=1; i<=n; i++)
        f[i] = f[i-1] + x[i];
    for(int i=0; i<=n; i++)
    {
        if(m < f[i]) break;
        ans = max(ans, i+(m-f[i])/y[1]*2);
    }
    cout << ans << '\n';
    return 0;
}
