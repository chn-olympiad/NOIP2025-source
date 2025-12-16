#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define bug(x) cerr << "[Debug] " << __LINE__ << ":" << (#x) << "=" << (x) << '\n'
#define del cerr << '\n'
#define int ll
#define mod 998244353
using namespace std;
int read() {
    int s = 0, w = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') w = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') s = s * 10 + ch - '0', ch = getchar();
    return s * w;
}
void write(int x) {
    if (x < 0) putchar('-'), x = -x;
    if (x > 9) write(x / 10);
    putchar(x % 10 + '0');
}
int ksm(int x, int p) {
    int res = 1;
    while (p) {
        if (p & 1) res = res * x % mod;
        x = x * x % mod;
        p >>= 1;
    }
    return res;
}
struct Node {
    int val, w;
};
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c = read(), t = read();
    while (t--) {
        int n = read(), m = read();
//        int ans = ksm(2, n) % mod;
        vector<Node> a(n + 1);
        for (int i = 1; i <= n; i++) {
            a[i] = {read(), 0};
        }
        sort(a.begin() + 1, a.begin() + n + 1, [](const Node& x, const Node& y) {
            return x.val > y.val;
        });
        int ans = 0;
        auto dfs = [&](auto&& self, int nw, vector<Node> v) -> void {
            if (nw >= n) {
                sort(v.begin() + 1, v.begin() + n + 1, [](const Node& x, const Node& y) {
                    if (x.val / x.w == y.val / y.w) return x.val > y.val;
                    return x.val / x.w > y.val / y.w;
                });
//                for (int i = 1; i <=)
                int rest = m;
                int maxn1 = 0;
                for (int i = 1; i <= n; i++) {
                    if (rest >= v[i].w) {
                        rest -= v[i].w;
                        maxn1 += v[i].val;
                    }
                }
                vector<int> f(m + 1, 0);
                for (int i = 1; i <= n; i++) {
                    for (int j = m; j >= v[i].w; j--) {
                        f[j] = max(f[j], f[j - v[i].w] + v[i].val);
                    }
                }
//                bug(maxn1), bug(f[m]);
                if (f[m] == maxn1) ans++;
                return;
            }
            v[nw + 1].w = 1;
            self(self, nw + 1, v);
            v[nw + 1].w = 2;
            self(self, nw + 1, v);
        };
        dfs(dfs, 0, a);
        cout << ans << '\n';
    }
    return 0;
}

/*
0 1
3 2
1 3 5
*/

// only happen on greedy is diff from dp, but when
// combine? 2^n x
// just divide?
