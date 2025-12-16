#include <bits/stdc++.h>
#define rep(x, y, z) for (int x = y; x <= z; x++)
using namespace std;
using ll = unsigned long long;
constexpr int N = 5e3 + 514;
constexpr ll mod = 998244353;

int c, S;

namespace Otaku
{
    int n, m, b[N], c[N];
    ll a[N], pw[N];
    double b[20];

    void beg() {
        pw[0] = 1;
        rep(i, 1, 5000) pw[i] = (pw[i - 1] * 2) % mod;
    }

    bool cmp(int x, int y) {
        

    }

    void init()
    {
        cin >> n >> m;
        rep(i, 1, n) cin >> a[i];

        sort(a + 1, a + n + 1);
    }

    void solveA() {
        cout << pw[n] << '\n';
    }

    void solve17() {
        if (n == 1)
            cout << 2 << '\n';
        else if (2 * a[1] <= a[2])
            cout << pw[n] << '\n';
        else
            cout << pw[n] - 1 << '\n';
    }

    bool checkA() { return m == 2 * n - 1; }

    void solve() {
        for (int S = 0; S < (1 << n); S++) {
            rep(i, 1, n) b[i] = ((S >> (i - 1)) & 1) + 1;
        }
    }
} // namespace Otaku

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    Otaku::beg();
    int T;
    cin >> c >> T;
    while (T--) {
        Otaku::init();
        if (c == 16 || c == 18 || Otaku::checkA())
            Otaku::solveA();
        // Otaku::solve();
        else if (c == 17)
            Otaku::solve17();
    }

    return 0;
}

// ka fly