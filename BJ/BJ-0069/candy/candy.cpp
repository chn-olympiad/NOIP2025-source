#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

struct Candy{
    int x, y;
    bool operator<(const Candy& c) const {
        if (x + y == c.x + c.y) return x > c.x;
        return x + y < c.x + c.y;
    }
};

const int N = 100010;
int n, w;
i64 m, c_m, ans;
Candy c[N], d[N];

void sp_solve() {
    sort(d + 1, d + 1 + n, [] (const Candy& x, const Candy& y) { return x.x < y.x; });
    ans = 0;
    for (int i = 1; i <= n; i++)
        if (m >= d[i].x) {
            m -= d[i].x, ans++;
        }
    cout << ans << '\n';
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> n >> m;
    c_m = m;
    for (int i = 1; i <= n; i++) cin >> c[i].x >> c[i].y;
    sort(c + 1, c + 1 + n);
    w = c[1].x + c[1].y;
    // printf("c[1]: {%d, %d}\n", c[1].x, c[1].y);
    memcpy(d, c, sizeof(c));
    sort(c + 2, c + 1 + n, [] (const Candy& x, const Candy& y) { return x.x < y.x; });
    int p = 1;
    for (int i = 1; i <= n; i++) {
        // printf("i = %d %d\n", i, c[i].x);
        if (c[i].x * 2 <= w) {
            ans++, m -= c[i].x, p = i;
            swap(c[i].x, c[i].y);
        }
    }
    if (m < 0) {
        m = c_m;
        sp_solve();
        return 0;
    }
    // printf("Stage 1: m = %lld ans = %lld w = %d p = %d\n", m, ans, w, p);
    i64 cnt = m / w;
    ans += cnt * 2, m -= 1ll * cnt * w;
    // printf("cnt = %lld m = %lld\n", cnt * 2, m);
    vector<int> t;
    for (int i = 1; i <= n; i++) t.emplace_back(c[i].x);
    sort(t.begin(), t.end());
    for (const auto& x : t) {
        // cout << "x = " << x << '\n';
        if (m >= x) {
            // cout << "-= " << x << '\n';
            m -= x, ans++;
        }
    }
    cout << ans << '\n';
    return 0;
}