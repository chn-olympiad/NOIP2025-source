#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll unsigned long long
const int N = 5e4 + 5;
const int inf = 1e16 + 7;
int n, q, a[N], sum[N], k[N];
ll num;
void solve(int d, int L, int R)
{
    k[d] = -inf;
    for(int i = 1; i <= n; i++)
        for(int j = i + L - 1; j <= min(n, i + R - 1); j++)
            if(d >= i && d <= j)    k[d] = max(k[d], sum[j] - sum[i - 1]);
    k[d] *= d;
}
signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    cin >> q;
    while(q--)
    {
        int L, R;
        cin >> L >> R;
        for(int i = 1; i <= n; i++) solve(i, L, R);
        ll ans = 0;
        for(int i = 1; i <= n; i++)
        {
            ll res;
            if(k[i] < 0)    res = num + k[i];
            else    res = k[i];
            ans ^= res;
        }
        cout << ans <<endl;
    }
    return 0;
}
