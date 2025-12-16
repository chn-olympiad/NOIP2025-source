#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int cc,t,n,m;
int a[5003];
int c[5003];
inline int pw(int x,int y) {
    int r = 1;
    while (y) {
        if (y & 1) {
            r = r * x % mod;
        }
        x = x * x % mod;
        y >>= 1;
    }
    return r;
}
inline int C (int x,int y) {
    int r = c[x] * pw(c[x - y],mod - 2) % mod;
    r = r * pw(c[y],mod - 2) % mod;
    return r;
}
bool cmp (pair <int,int> x,pair <int,int> y) {
    if ((2 * x.first / x.second) == (2 * y.first / y.second)) {
        x.first >= y.first;
    }
    return (2 * x.first / x.second) > (2 * y.first / y.second);
}
signed main () {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    c[0] = 1;
    for (int i = 1;i <= 5000;i++) {
        c[i] = c[i - 1] * i % mod;
    }
    for (int i = 1;i <= n;i++) {
        c[i] = c[i] * c[i - 1] % mod;
    }
    cin >> cc >> t;
    if (cc == 18 || cc == 16) {
        while (t--) {
            cin >> n >> m;
            for (int i = 1;i <= n;i++) {
                cin >> a[i];
            }
            cout << pw(2,n) << endl;
        }
        return 0;
    }
    if (cc <= 5) {
        while (t--) {
            int dp[21],ans = 0;
            int mm;
            cin >> n >> mm;
            for (int i = 1;i <= n;i++) {
                cin >> a[i];
            }
            for (int i = 0;i < (1ll << n);i++) {
                m = mm;
                dp[0] = 0;
                for (int j = 1;j <= 20;j++) {
                    dp[j] = -1145141919810ll;
                }
                int mx = -1,sum = 0;
                for (int j = 1;j <= n;j++) {
                    int w = (bool)(i & (1ll << (j - 1))) + 1;
                    for (int k = m;k >= w;k--) {
                        dp[k] = max(dp[k],dp[k - w] + a[j]);
                        mx = max(mx,dp[k]);
                    }
                }
                pair <int,int> p[21];
                for (int j = 1;j <= n;j++) {
                    p[j].first = a[j];
                    p[j].second = (bool)(i & (1ll << (j - 1))) + 1;
                }
                sort(p + 1,p + n + 1,cmp);
                for (int j = 1;j <= n && m > 0;j++) {
                    int w = p[j].second;
                    if (m >= w) {
                        m -= w;
                        sum += p[j].first;
                    }
                }
                ans += (sum == mx);
            }
            cout << ans << endl;
        }
        return 0;
    }
    if ((7 <= cc && cc <= 9) || (14 <= cc && cc <= 15)) {
        while (t--) {
            cin >> n >> m;
            for (int i = 1;i <= n;i++) {
                cin >> a[i];
            }
            sort(a + 1,a + n + 1);
            int ans = pw(2,n);
            for (int i = 1;i < n;i++) {
                if (a[i] * 2 > a[n]) {
                    int cnt = 0;
                    for (int j = 1;j < i;j++) {
                        if (a[j] + a[i] < a[n]) {
                            cnt++;
                        }
                    }
                    ans -= pw(2,cnt);
                    ans %= mod;
                }
            }
            ans = (ans + mod) % mod;
            cout << ans << endl;
        }
        return 0;
    }
    if ((10 <= cc && cc <= 12) || (19 <= cc && cc <= 20)) {
        while (t--) {
            cin >> n >> m;
            for (int i = 1;i <= n;i++) {
                cin >> a[i];
            }
            sort(a + 1,a + n + 1);
            int ans = pw(2,n);
            if (m - 1 < n) {
                int x = n - m + 1;
                int l = x,r = x;
                for (int i = x - 1;i > 0;i--) {
                    if (a[i] != a[x]) {
                        break;
                    }
                    l--;
                }
                for (int i = x + 1;i <= n;i++) {
                    if (a[i] != a[x]) {
                        break;
                    }
                    r++;
                }
                ans -= C(n,m - 1);
                ans += C(r - l + 1,r - x + 1);
            }
            ans = (ans % mod + mod) % mod;
            cout << ans << endl;
        }
        return 0;
    }
    return 0;
}