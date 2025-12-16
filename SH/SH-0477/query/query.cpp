// I AW NOIP. All Wrong answer.
// fk 5pts
// 11:59
// T3 or T4 ???
#include <bits/stdc++.h>
#define int long long
// 十年 OI 一场空， 不开 long long 见祖宗
#define endl '\n'
// 小心输出超时
using namespace std;
const int N = 5e4 + 7;
int a[N], s[N], n, q, x, y, mx = -1e18;
unsigned int ans;
__int128 mod = 1;
signed main()
{
    // 小心输出超时
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    mod <<= 64;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    cin >> q;
    while (q--)
    {
        cin >> x >> y, ans = 0;
        for (int i = 1; i <= n; ans ^= (i * mx % mod), mx = -1e18, i++)
            for (int j = x; j <= y; j++)
                for (int k = max(1LL, i - j + 1); k <= min(n, i + j - 1); k++)
                    mx = max(mx, s[k + j - 1] - s[k - 1]);
        cout << ans << endl;
    }
    return 0;
}
// 5pts?
// synb