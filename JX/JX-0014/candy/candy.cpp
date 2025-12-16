#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
typedef long long ll;
using pi = pair<int, int>;
const int N = 100005;
ll n, m, a[N], b[N], ans = 0;

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
    {
        ll x, y;
        cin >> x >> y;
        a[i] = x + y;
        b[i] = x;
    }
    sort(a + 1, a + n + 1);
    sort(b + 1, b + n + 1);
    ll res = 0;
    for(int i = 0; i <= n; i++)
    {
        res += b[i];
        ll lst = m - res;
        if(lst >= 0)
        {
            ans = max(ans, i + (lst / a[1]) * 2);
        }
    }
    cout << ans;
    return 0;
}
