#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e4 + 5;
const int mod = 998244353;
int T, n, m, sub, ans, a[N], dp[N], id[N], tmp[N];

inline int qpow(int base, int k) {
    int res = 1;

    while(k) {
        if(k & 1) res = res * base % mod;

        base = base * base % mod, k >>= 1;
    }

    return res;
}

inline int work() {
    fill(dp, dp + 1 + m, 0ll);

    for(int i = 1 ; i <= n ; ++ i)
        for(int j = m ; j >= tmp[i] ; -- j)
            dp[j] = max(dp[j], dp[j - tmp[i]] + a[i]);

    // for(int i = 1 ; i <= n ; ++ i)
    //     cout << tmp[i] << ' ';
    // cout << '\n' << dp[m] << '\n';

    return dp[m];
}

inline void dfs(int x) {
    if(x == n + 1) {
        int k = m, res = work(), cnt = 0;

        sort(id + 1, id + 1 + n, [&](int x, int y) {
            if(a[x] / tmp[x] == a[y] / tmp[y]) {
                if(a[x] == a[y]) return x < y;
                else return a[x] > a[y];
            }
            else return a[x] / tmp[x] > a[y] / tmp[y];
        });

        for(int i = 1 ; i <= n ; ++ i)
            if(k >= tmp[id[i]]) cnt += a[id[i]], k -= tmp[id[i]];

        // cout << cnt << '\n';

        if(res == cnt) ++ ans;

        return ;
    }

    tmp[x] = 2;
    dfs(x + 1);

    tmp[x] = 1;
    dfs(x + 1);

    return ;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios_base :: sync_with_stdio(NULL);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> sub >> T;

    while(T --) {
        ans = 0;

        cin >> n >> m;
        for(int i = 1 ; i <= n ; ++ i)
            cin >> a[i], id[i] = i;

        if(sub <= 5) {
            dfs(1);

            cout << ans << '\n';
        }

        if(sub == 16) {
            fill(tmp + 1, tmp + 1 + n, 2ll);

            int k = m, res = work(), cnt = 0;

            sort(id + 1, id + 1 + n, [&](int x, int y) {
                if(a[x] / tmp[x] == a[y] / tmp[y]) {
                    if(a[x] == a[y]) return x < y;
                    else return a[x] > a[y];
                }
                else return a[x] / tmp[x] > a[y] / tmp[y];
            });

            for(int i = 1 ; i <= n ; ++ i)
                if(k >= tmp[id[i]]) cnt += a[id[i]], k -= tmp[id[i]];

            if(ans != res) -- ans;

            cout << ans + qpow(2, n) << '\n';
        }

        if(sub == 18) cout << qpow(2, n) << '\n';
    }

    return 0;
}