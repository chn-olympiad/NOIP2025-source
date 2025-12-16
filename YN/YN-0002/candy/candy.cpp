#include <bits/stdc++.h>

namespace sol {

using namespace std;
using num = long long;

struct obj {
    num x, y;
};

bool cmp1(const obj &a, const obj &b) {
    return a.x + a.y != b.x + b.y ? a.x + a.y < b.x + b.y : a.x > b.x;
}

bool cmp2(const obj &a, const obj &b) {
    return a.x < b.x;
}

void run() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    num n, m;
    cin >> n >> m;
    vector<obj> a(n + 1);
    for (num i = 1; i <= n; ++i) {
        cin >> a[i].x >> a[i].y;
    }
    sort(a.begin() + 1, a.end(), cmp1);
    priority_queue<pair<num, num>, vector<pair<num, num>>, greater<>> pq;
    vector<num> cur(n + 1);
    for (num i = 1; i <= n; ++i) {
        pq.push({cur[i] ? a[i].y : a[i].x, i});
        cur[i] ^= 1;
    }
    num ans = 0, rest = m, last = 0;
    while (!pq.empty() && rest) {
        num val = pq.top().first, pos = pq.top().second;
        if (rest < val || val * 2 >= a[1].x + a[1].y) {
            break;
        }
        pq.pop();
        rest -= val;
        pq.push({cur[pos] ? a[pos].y : a[pos].x, pos});
        cur[pos] ^= 1;
        ++ans;
        last = val;
    }
    ans += 2 * (rest / (a[1].x + a[1].y));
    rest %= (a[1].x + a[1].y);
//    while (!pq.empty() && rest) {
//        num val = pq.top().first, pos = pq.top().second;
//        pq.pop();
//        if (rest < val) {
//            break;
//        }
//        rest -= val;
//        pq.push({cur[pos] ? a[pos].y : a[pos].x, pos});
//        cur[pos] ^= 1;
//        ++ans;
//    }
    if (!pq.empty() && pq.top().first <= rest) {
        ++ans;
    } else if (!pq.empty() && last + rest >= (a[1].x + a[1].y)) {
        ++ans;
    }
    cout << ans;
}

}

int main() {
    sol::run();
}
