#include <bits/stdc++.h>
#define rep(x, y, z) for (int x = y; x <= z; x++)
using namespace std;
using ll = long long;
constexpr int N = 1e5 + 514;

namespace Otaku
{
    int n;
    ll m, a[N], s[N], ans;

    void init() {
        cin >> n >> m;
        rep(i, 1, n) {
            cin >> a[i] >> s[i];
            s[i] += a[i];
        }

        sort(a + 1, a + n + 1);
        sort(s + 1, s + n + 1);

        rep(i, 1, n) a[i] += a[i - 1];
        int r = 0;
        ll now, sml;
        while (a[r] <= m && r <= n)
        {
            now = 0;
            sml = m;
            now += r;
            sml -= a[r];
            ans = max(ans, now + (sml / s[1]) * 2);
            r++;
        }

        cout << ans;
        /* cout << '\n';

        cout << "now s[1] = " << s[1] << '\n';
        cout << "now a[i] = " << a[i] << ", a: \n";
        rep(j, 1, n) cout << a[j] << ' '; */
    }
} // namespace Otaku

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    Otaku::init();

    return 0;
}

// 9:32 finsished
// what a [data delete] problem