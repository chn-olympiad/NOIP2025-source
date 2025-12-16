#include <iostream>
#include <algorithm>
#include <queue>
#include <climits>
#define int long long
const int N = 1e5+2;

struct data {
    int idx, val;
    bool x;

    inline bool operator > (const data& d) const {
        return val > d.val;
    }
};

int n, m, ans, minv = LONG_LONG_MAX;
int x[N], y[N];

std::priority_queue<data, std::vector<data>, std::greater<data> > q;

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    std::cin.tie(nullptr)->sync_with_stdio(false);

    std::cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        std::cin >> x[i] >> y[i];
        q.push({i, x[i], true});
        // c[i].val = c[i].x + c[i].y;
        minv = std::min(minv, x[i] + y[i]);
    }

    // std::sort(c + 1, c + n + 1, [](const candy& c1, const candy& c2){ return c1.val < c2.val; });

    int left = m, cnt = 0;
    while(1) {
        data d = q.top();
        q.pop();
        if(left < d.val) break;
        ans = std::max(ans, cnt + ((left / minv) << 1));
        ++cnt;
        left -= d.val;
        q.push({d.idx, d.x ? y[d.idx] : x[d.idx], !d.x});
    }

    std::cout << ans;

    return 0;
}

// NOIP 2025 rp++

