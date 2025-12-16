#include <bits/stdc++.h>

#define int long long
#define double long double
#define INL __attribute__((always_inline)) inline

namespace fio {
    INL int read() {
        char ch = 0;
        int res = 0;
        while (ch > '9' || ch < '0')
            ch = getchar_unlocked();
        while (ch >= '0' && ch <= '9')
            res = res * 10 + ch - '0', ch = getchar_unlocked();
        return res;
    }
    INL void write(int val) {
        static char buf[25];
        if (val == 0) {
            putchar_unlocked('0');
            return;
        }
        int i = 0;
        for (i = 0; val != 0; ++i)
            buf[i] = val % 10 + '0', val /= 10;
        while (i--)
            putchar_unlocked(buf[i]);
    }
}

constexpr int N = 100'005;
constexpr double EPS = 1e-6;

int n, m, ans;
struct Candy {
    int x, y;
} a[N];
struct myp {
    double x; // 单价
    bool flag; // false: 只能买偶数次, true: 只能买一次
    INL bool operator>(const myp &o) const {
        if (x != o.x) return x > o.x;
        return flag;
    }
};
std::priority_queue<myp, std::vector<myp>, std::greater<myp>> q;

signed main() {
    freopen("candy6.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = fio::read(), m = fio::read();
    for (int i = 1; i <= n; ++i) {
        a[i].x = fio::read(), a[i].y = fio::read();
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

    fio::write(ans);
}