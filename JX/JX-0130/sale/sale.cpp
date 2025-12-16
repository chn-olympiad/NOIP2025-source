#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
using namespace std;

#define int long long

const int MAXN = 20;
int CCC, t, n, m, a[MAXN];
struct item { int a, b, idx; };

namespace CCC12345 {

    vector<item> ar, arr; int ans, dp[20];

    inline bool check() { arr = ar;
        sort(arr.begin(), arr.end(), [] (item a, item b) {
             if (a.a * b.b != b.a * a.b)
                return a.a * b.b > b.a * a.b;
             if (a.a != b.a) return a.a > b.a;
             return a.idx < b.idx;
        }); int mm = m, ans1 = 0;
        for (item it : arr) {
            if (mm >= it.b) {
                mm -= it.b;
                ans1 += it.a;
            }
        } memset(dp, 0, sizeof dp);
        for (item it : arr) {
            for (int mm = m; mm >= 0; mm --)
                dp[mm] = max(dp[mm], mm >= it.b ? dp[mm - it.b] + it.a : 0);
        } return dp[m] == ans1;
    }

    void dfs(int i = 1) {
        if (i > n) return void(ans += check());
        ar.push_back({a[i], 1, i}); dfs(i + 1); ar.pop_back();
        ar.push_back({a[i], 2, i}); dfs(i + 1); ar.pop_back();
    }

    void main() {
        cin >> n >> m; arr.clear(); ans = 0;
        for (int i = 1; i <= n; i ++) cin >> a[i];
        dfs(); cout << ans << '\n';
    }

}

namespace CCCother {

    inline int fastpow(int x, int k) {
        int res = 1;
        for (; k; k >>= 1, x = x * x % MOD)
            if (k & 1) res = res * x % MOD;
        return res;
    }

    void main() {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++) cin >> a[i];
        cout << fastpow(2, n) << '\n';
    }

}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    for (cin >> CCC >> t; t --; ) {
        if (CCC <= 5) CCC12345 :: main();
        else CCCother :: main();
    } return 0;
}
