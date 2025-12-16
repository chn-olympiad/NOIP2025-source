#include <bits/stdc++.h> // 5pts
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
const int N = 5e4 + 5;
const ll MOD = 1e9 + 7;
const ld eps = 1e-8;
const ll INF = 0x3f3f3f3f3f3f3f3f;
ll n, q, a[N], sum[N];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    // freopen("a.err", "w", stderr);
    cin >> n;
    for (ll i = 1; i <= n; i++)
        cin >> a[i], sum[i] = sum[i - 1] + a[i];
    cin >> q;
    while (q--)
    {
        ll L, R;
        ull ans = 0;
        cin >> L >> R;
        for (ll i = 1; i <= n; i++)
        {
            ll k = -INF;
            for (ll len = L; len <= R; len++)
            {
                for (ll l = max(1ll, i - len + 1), r = l + len - 1; r <= min(n, i + len - 1); l++, r++)
                    k = max(k, sum[r] - sum[l - 1]);
            }
            ans ^= i * k;
        }
        cout << ans << "\n";
    }
    return 0;
}
// rp++rp++rp++
// 2= or 3= plz