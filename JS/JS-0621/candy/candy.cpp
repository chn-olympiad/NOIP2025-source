#include<iostream>
#include<cstdlib>
#include<algorithm>
#include<queue>
#include<vector>
#include<climits>

constexpr int N = 1e5 + 5;
typedef long long ll;

int n, minc = INT_MAX; ll m;
struct T {
    int x, y, now;
    T(int X, int Y, int N): x(X), y(Y), now(N) {}
    bool operator < (const T& rhs) const {
        return (now == 1 ? x : y) > (rhs.now == 1 ? rhs.x : rhs.y);
    }
};
std::priority_queue<T> pq;

inline void npq() {
    std::priority_queue<T> q = pq;
    while(!q.empty()) {
        std::cerr << q.top().x << " " << q.top().y << " " << q.top().now << "\n";
        q.pop();
    }
    std::cerr << "-----------------\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::freopen("candy.in", "r", stdin);
    std::freopen("candy.out", "w", stdout);

    std::cin >> n >> m;
    for(int i = 1; i <= n; ++i) {
        int x, y; std::cin >> x >> y;
        pq.emplace(x, y, 1); minc = std::min(minc, x + y);
    }
    // npq();

    int ans = 0;
    if(n > 1) while(true) {
        T now1 = pq.top(); pq.pop();
        T now2 = pq.top(); pq.pop();
        int cost1 = (now1.now == 1 ? now1.x : now1.y);
        int cost2 = (now2.now == 1 ? now2.x : now2.y);
        if(cost1 + cost2 < minc && cost1 + cost2 <= m) {
            m -= cost1 + cost2, ans += 2;
            pq.emplace(now1.x, now1.y, (now1.now == 1) ? 2 : 1);
            pq.emplace(now2.x, now2.y, (now2.now == 1) ? 2 : 1);
        } else if(cost1 + cost2 == minc && cost1 + cost2 <= m) {
            int cost3 = ((now1.now == 1) ? now1.y : now1.x);
            int cost4 = ((now2.now == 1) ? now2.y : now2.x);
            int c = std::min({cost1, cost2, cost3, cost4});
            if(cost3 == c || cost4 == c) {
                m -= cost1 + cost2, ans += 2;
                pq.emplace(now1.x, now1.y, (now1.now == 1) ? 2 : 1);
                pq.emplace(now2.x, now2.y, (now2.now == 1) ? 2 : 1);
            } else {
                pq.push(now1), pq.push(now2);
            }
        } else {
            pq.push(now1), pq.push(now2);
            break;
        }
        // npq();
    }

    ans += (m / minc) << 1, m %= minc;

    while(true) {
        T now = pq.top(); pq.pop();
        int cost = (now.now == 1 ? now.x : now.y);
        if(m >= cost) {
            m -= cost, ++ans;
            pq.emplace(now.x, now.y, (now.now == 1) ? 2 : 1);
        } else break;

        // npq();
    }

    std::cout << ans << "\n";

    return 0;
}

/*#include<iostream>
#include<cstdlib>
#include<algorithm>

constexpr int N = 1e5 + 5;
typedef long long ll;

int n, minc = 2e9; ll m;
struct T { int x, y, now = 1; } a[N];

// xian 40pts, lai bu ji le.
// only works on xi >= yi.
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::freopen("candy.in", "r", stdin);
    std::freopen("candy.out", "w", stdout);

    std::cin >> n >> m;
    for(int i = 1; i <= n; ++i) {
        std::cin >> a[i].x >> a[i].y;
        minc = std::min(minc, a[i].x + a[i].y);
    }

    // int ans = 0;
    int ans = (m / minc) << 1; m %= minc;
    std::sort(a + 1, a + n + 1, [&](const T& a, const T& b) { return a.x < b.x; });
    (int i = 1; i <= n; ++i) {
        if(a[i].x < a[i].y && a[i].x < minc) m -= a[i].x, ++ans, a[i].now = 2;
    }
    //ans += (m / minc) << 1; m %= minc;
    for(int i = 1; i <= n; ++i) {
        if(m >= a[i].x) ++ans, m -= a[i].x;
        else break;
    }

    std::cout << ans << "\n";

    return 0;
}
*/
