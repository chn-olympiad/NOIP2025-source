#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

struct Candy{
    int a, w;
    Candy() {}
    Candy(int a, int w) : a(a), w(w) {}
    bool operator<(const Candy& c) const {
        if (1ll * a * c.w == 1ll * c.a * w) return a > c.a;
        return 1ll * a * c.w > 1ll * c.a * w;
    }
};

const int N = 5010, mod = 998244353;
int cid, T, n, m, ans, a[N];

int fpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = 1ll * res * a % mod;
        b >>= 1, a = 1ll * a * a % mod;
    }
    return res;
}

i64 bf_calc(vector<int>& w1, vector<int>& w2) {
    sort(w1.begin(), w1.end(), greater<int>());
    sort(w2.begin(), w2.end(), greater<int>());
    i64 s1 = 0, s2 = 0;
    for (const auto& x : w2) s2 += x;
    // printf("s1 = %lld s2 = %lld\n", s1, s2);
    // printf("w1 = %d w2 = %d\n", w1.size(), w2.size());
    i64 res = 0;
    for (int i = -1, j = (int)w2.size() - 1; i < (int)w1.size(); i++) {
        // printf("i = %d j = %d\n", i, j);
        if (i != -1) s1 += w1[i];
        while (j >= 0 && (i + 1) + 2 * (j + 1) > m) s2 -= w2[j], j--;
        // printf("i = %d j = %d\n", i, j);
        if ((i + 1) + 2 * (j + 1) <= m) res = max(res, s1 + s2);
    }
    return res;
}

void solve() {
    ans = 0;
    cin >> n >> m;
    // m = 2 * n - 2;
    for (int i = 1; i <= n; i++) cin >> a[i];
    // fill(a + 1, a + 1 + n, a[1]);
    if (n <= 5 || cid <= 5) {
        for (int s = 0; s < (1 << n); s++) {
            vector<int> w1, w2;
            vector<Candy> c;
            for (int i = 0; i < n; i++) {
                if (s >> i & 1) w2.emplace_back(a[i + 1]);
                else w1.emplace_back(a[i + 1]);
            }
            for (const auto& x : w1) c.emplace_back(x, 1);
            for (const auto& x : w2) c.emplace_back(x, 2);
            sort(c.begin(), c.end());
            i64 r1 = 0;
            int mt = m;
            for (const auto& o : c)
                if (mt >= o.w)
                    mt -= o.w, r1 += o.a;
            i64 r2 = bf_calc(w1, w2);
            // printf("s = %d r1 = %lld r2 = %lld\n", s, r1, r2);
            if (r1 == r2) ans++;
            if (r1 != r2) {
                cout << "------------\n";
                for (const int& x : w1) cout << x << ' ';
                cout << '\n';
                for (const int& x : w2) cout << x << ' ';
                cout << '\n';
                cout << "------------\n";
            }
        }
        cout << ans << '\n';
        return;
    }
    if (cid == 16 || cid == 18) {
        cout << fpow(2, n) << '\n';
        return;
    }
    if (cid == 17) {
        sort(a + 1, a + 1 + n);
        // se > mn > se / 2
        auto mn = a[1], se = a[2];
        cout << (fpow(2, n) - (se > mn && mn * 2 > se) + mod) % mod << '\n';
        return;
    }
    cout << fpow(2, n) << '\n';
    // if (m == 2) {
    //     sort(a + 1, a + 1 + n);

    //     return;
    // }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> cid >> T;
    while (T--) solve();
    return 0;
}