#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 1e5+3;
int n;
LL a[N], b[N];
LL m;

LL chck(LL x)
{
    int l = 0, r = n;
    while(l < r)
    {
        int mid = (l+r+1)>>1;
        if(a[mid] <= x) l = mid;
        else r = mid-1;
    }
    return l;
}

int main() // done
{
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        b[i] += a[i];
    }
    LL ans = 0;
    sort(a+1, a+n+1);
    LL mn = b[1];
    for(int i = 2; i <= n; i++) a[i] += a[i-1], mn = min(mn, b[i]);

    for(int i = 0; i <= n; i++)
    {
        if(a[i] > m) break;
        ans = max(ans, 1ll*i+(m-a[i])/mn + (m-a[i])/mn);
    }
    ans = max(ans, chck(m));
    cout << ans << '\n';
    return 0;
}