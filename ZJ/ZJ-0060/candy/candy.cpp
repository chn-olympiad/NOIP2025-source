#include <bits/stdc++.h>
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i++)
#define dF(i, a, b) for (int i = (a); i >= (b); i--)
using namespace std;

const int N = 2e5 + 5;
int n, m, ans;
struct candy {
    int x, y;
    bool operator < (candy c) const {
        if (x + y != c.x + c.y)
            return x + y < c.x + c.y;
        return x < c.x;
    }
} a[N];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    F(i, 1, n) cin >> a[i].x >> a[i].y;
    sort(a + 1, a + n + 1);
    if (n > 1) {
        sort(a + 2, a + n + 1, [](candy u, candy v) {
            return u.x < v.x;
        });
    }
    F(i, 1, n) { // 余下的买 [2, i] 这些
        int re = m % (a[1].x + a[1].y), an = m / (a[1].x + a[1].y) * 2;
        if (re >= a[1].x) an++;
        ans = max(ans, an + i - 1), m -= a[i + 1].x;
    }
    cout << ans << '\n';
    return 0;
}

// 仔细检查第一个是不是应该 x 放最小的？还是无所谓