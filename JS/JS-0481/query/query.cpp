#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
//#define int long long
const int N = 3003;
int n, Q;
ull a[N], s[N], u[N];
long long d[N];
signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
    cin >> Q;
    for (int l, r; Q; Q--)
    {
        for (int i = 1; i <= n; i++) d[i] = 0;
        cin >> l >> r;
        for (int i = 1; i <= n; i++)
        {
            for (int j = l; j <= r && i + j <= n; j++)
            {
                d[i] += s[i + j] - s[i - 1];
                d[i + j + 1] -= s[i + j] - s[i + 1];
            }
        }
        ull ans = 0;
        for (int i = 1; i <= n; i++)
        {
            u[i] = u[i - 1] + d[i];
            ans ^= (u[i] * i);
        }
        cout << ans << "\n";
    }
    return 0;
}
