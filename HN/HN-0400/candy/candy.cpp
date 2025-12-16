#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 1e5+5;
int n,m,a[N],minx = 1e18,ans = 0;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        int y;
        cin >> a[i] >> y;
        minx = min(minx,a[i]+y);
    }
    sort(a+1,a+n+1);
    for(int i = 0;i <= n;i++)
    {
        m -= a[i];
        ans = max(ans,i+m/minx*2);
    }
    cout << ans;
    return 0;
}
