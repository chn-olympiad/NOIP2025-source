#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = (l); i <= (r); i++)
#define per(i, r, l) for (int i = (r); i >= (l); i--)
using namespace std;
typedef long long ll;
typedef unsigned int ui;
typedef unsigned long long ull;

int CASE_ID;

void cmax(ll &x, ll y) {
    x = max(x, y);
}

namespace AL {
    const int MAXN = 5e3 + 5;
    const ll MOD = 998'244'353;
    const ll INF = 1e18;

    ll qpow(ll a, ll b) {
        ll ret = 1;
        while (b) {
            if (b & 1)
                (ret *= a) %= MOD;
            (a *= a) %= MOD;
            b >>= 1;
        }
        return ret;
    }

    int n, m;
    ll a[MAXN]; // 1e9
    namespace BF {
        ll w[MAXN];
        struct Node {
            ll a, w;
        } t[MAXN];
        
        ll f[MAXN];
        ll solve(int m, ll a[], ll w[]) {
            rep(i, 1, n)
                t[i].a = a[i], t[i].w = w[i];
            sort(t+1, t+n+1, [&](Node &A, Node &B) {
                if (A.a * B.w != B.a * A.w)
                    return A.a * B.w > B.a * A.w;
                return A.a > B.a;
            });
            
            int cur = m;
            ll res = 0;
            rep(i, 1, n) {
                if (cur >= t[i].w)
                    cur -= t[i].w, res += t[i].a;
            }

            f[0] = 0;
            rep(j, 1, m)
                f[j] = -INF;
            rep(i, 1, n)
                per(j, m, w[i])
                    cmax(f[j], f[j - w[i]] + a[i]);

            //rep(i, 1, n)
            //    cerr << w[i] << " ";
            //cerr << "ans = ";
            //cerr << res << " " << *max_element(f, f+m+1) << endl;
            //rep(j, 0, m)
            //    cerr << f[j] << " \n"[j == m];
            return (res == *max_element(f, f+m+1));
        }
        void Main() {
            int tot = (1 << n) - 1;
            int ans = 0;
            rep(u, 0, tot) {
                rep(i, 0, n-1)
                    w[i+1] = (u >> i & 1) + 1;
                if (solve(m, a, w))
                    ans++;
            }
            cout << ans << '\n';
        }
    }
    namespace SubA {
        bool valid() {
            ll a1 = a[1];
            rep(i, 2, n)
                if (a[i] != a1)
                    return false;
            return true;
        }
        void Main() {
            cout << qpow(2, n) << '\n';
        }
    }
    namespace Sub16 {
        bool valid() {
            return m == 2 * n - 1;
        }
        void Main() {
            cout << qpow(2, n) << '\n';
        }
    }
    /*
    namespace Sub1415 {
        bool valid() {
            return m == 2;
        }
        void Main() {
            ll a_max = a[n];
            ll ans = qpow(2, n);
            per(i, n-1, 1)
                if (a[i] > a_max / 2) {
                    int num = upper_bound(a+1, a+n+1, a[i]) - a;
                    (ans -= num) %= MOD;
                }
            (ans += MOD) %= MOD;
            cout << ans << '\n';
        }
    }
    namespace SubB {
        bool valid() {
            rep(i, 1, n)
                if (a[i] <= 5e8)
                    return false;
            return true;
        }
        void Main() {
            cout << qpow(2, n) << '\n';
        }
    }
    */
    void Main() {
        cin >> n >> m;
        rep(i, 1, n)
            cin >> a[i];
        sort(a+1, a+n+1);
        if (SubA::valid())
            SubA::Main();
        else if (Sub16::valid())
            Sub16::Main();
        //if (SubB::valid())
        //    SubB::Main();
        //else if (Sub1415::valid())
        //    Sub1415::Main();
        else
            BF::Main();
    }
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T; cin >> CASE_ID >> T; while (T--)
        AL::Main();
    return 0;
}