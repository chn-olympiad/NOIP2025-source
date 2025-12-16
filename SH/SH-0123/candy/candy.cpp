#include <bits/stdc++.h>
using namespace std;
const int MAXN = 100005;

int n;
long long m, cnt[MAXN], v[MAXN][2], ans, mv;
struct c {
    int id;
    long long v;
};
bool operator < (const c& c1, const c& c2) {
    if (c1.v != c2.v) return c1.v > c2.v;
    return v[c1.id][(cnt[c1.id] + 1) & 1] > v[c2.id][(cnt[c2.id] + 1) & 1];
}
priority_queue< c > q;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0);
    cin >> n >> m;
    mv = 4E18;
    for (int i = 1; i <= n; i++) cin >> v[i][0] >> v[i][1], q.push({i, v[i][0]}), mv = min(mv, v[i][0] + v[i][1]);
    ans = m / mv * 2, m %= mv;
    int pi; long long pv, r = ans, pans;
    while (m > 0) {
        pi = q.top().id, pv = q.top().v;
        if (m < pv) break;
        ans++, m -= pv;
        q.pop(), q.push({pi, v[pi][++cnt[pi] & 1]});
    }
    pans = ans;
    for (int i = 1; i <= r; i++) {
        pans -= 2;
        m += mv;
        while (m > 0) {
            pi = q.top().id, pv = q.top().v;
            if (m < pv) break;
            pans++, m -= pv;
            q.pop(), q.push({pi, v[pi][++cnt[pi] & 1]});
        }
        if (pans >= ans) ans = pans;
        else break;
    }
    cout << ans;

    return 0;
}
