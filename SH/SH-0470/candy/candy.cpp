#include <bits/stdc++.h>

#define int long long
#define double long double

constexpr int N = 100'005;
constexpr double EPS = 1e-6;

int n, m, ans;
struct Candy {
    int x, y;
} a[N];
struct myp {
    double x; // 单价
    bool flag; // false: 只能买偶数次, true: 只能买一次
    bool operator>(const myp &o) const {
        if (x != o.x) return x > o.x;
        return flag;
    }
};
std::priority_queue<myp, std::vector<myp>, std::greater<myp>> q;

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        std::cin >> a[i].x >> a[i].y;
        q.emplace(myp{(a[i].x + a[i].y) / 2.0l, false});
        q.emplace(myp{1.0l * a[i].x, true});
    }

    while (!q.empty()) {
        if (m == 0) break;
        myp u = q.top();
        q.pop();
        if (!u.flag) {
            const int k = (int)(m / u.x + EPS) / 2 * 2;
            m -= k * u.x;
            ans += k;
        } else {
            if (m >= u.x) {
                m -= u.x;
                ++ans;
            }
        }
    }

    std::cout << ans << '\n';
}