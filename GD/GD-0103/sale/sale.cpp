#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, t;
namespace imc {
    constexpr int N = 5e3 + 3, MOD = 998244353;
    int a[N], fact[N], inv_fact[N];
    int n, m;
    int qpow(int b, int p) {
        int res = 1;
        while (p) {
            if (p & 1) res = 1ll * res * b % MOD;
            b = 1ll * b * b % MOD;
            p >>= 1;
        }
        return res;
    }
    void pre() {
        int pn = 5000;
        fact[0] = 1;
        for (int i = 1; i <= pn; ++i) {
            fact[i] = 1ll * fact[i-1] * i % MOD;
        }
        inv_fact[pn] = qpow(fact[pn], MOD-2);
        for (int i = pn-1; i >= 0; --i) {
            inv_fact[i] = 1ll * inv_fact[i+1] * (i+1) % MOD;
        }
    }
    void solve() {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i)
            cin >> a[i];
        sort(a+1,a+1+n);
        int ans = qpow(2, n);
        for (int i = n; i >= 2; --i) {
            int L = 0, R = i;
            while (L + 1 < R) {
                int mid = (L + R) >> 1;
                if (2 * a[mid] < a[i]) L = mid;
                else R = mid;
            }
            int pre = qpow(2, L);
            for (int j = i-1; j >= 1; --j) {
                if (2 * a[j] <= a[i]) break;
                int L1 = lower_bound(a+1,a+1+n,max(a[j]*2, a[i]+1)) - a;
                int ge2y = n - L1 + 1 + (i - 1 - j);
                int lst = m - 2 - (n - i);
                if (lst < 0) break;
                if (lst > ge2y) continue;
                int gre = 1ll * fact[ge2y] * inv_fact[lst] % MOD * inv_fact[ge2y - lst] % MOD;
                ans = (ans - 1ll * pre * gre % MOD + MOD) % MOD;
            }
        }
        cout << ans << '\n';
    }
}

int main() {
    imc::pre();
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while (t--) {
        imc::solve();
    }
}