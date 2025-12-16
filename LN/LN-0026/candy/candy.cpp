#include<bits/stdc++.h>
#define mkp make_pair
#define FILE "candy"
using namespace std;
using i64 = long long;
using pii = pair<int, int>;

namespace FakeWilson {
const int N = 1e5 + 5;

struct Candy {
    int x, y;
} a[N];
priority_queue<pii> pq1, pq2;


signed main() {
    int n; i64 m;
    scanf("%d%lld", &n, &m);
    int mn = 2e9 + 1;
    for(int i = 1; i <= n; i++) {
        scanf("%d%d", &a[i].x, &a[i].y);
        mn = min(mn, a[i].x + a[i].y);
    }
    for(int i = 1; i <= n; i++) pq1.push(mkp(-a[i].x, i));
    i64 ans = 0, sum = 0, cnt = 0;
    ans = max(ans, ((m - sum) / mn) * 2);
    while(!pq1.empty() || !pq2.empty()) {
        if(pq1.empty()) {
            pii x = pq2.top();
            sum += -x.first, pq2.pop();
        } else if(pq2.empty()) {
            pii x = pq1.top(); pq1.pop();
            sum += -x.first, pq2.push(mkp(-a[x.second].y, x.second));
        } else {
            pii x = pq1.top(), y = pq2.top();
            if(-x.first <= -y.first) {
                pq1.pop(), sum += -x.first;
                pq2.push(mkp(-a[x.second].y, y.second));
            } else {
                sum += -y.first, pq2.pop();
            }
        }
        cnt++;
        if(sum > m) continue;
        ans = max(ans, cnt + ((m - sum) / mn) * 2);
    }
    printf("%lld", ans);
    return 0;
}

}

signed main() {
    freopen(FILE".in", "r", stdin);
    freopen(FILE".out", "w", stdout);
    return FakeWilson::main();
}