#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5 + 5;
ll n, m, ans, a[N];
ll s = 3e9, si, sx, sy;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        int x, y;
        cin >> x >> y;
        a[i] = x;
        if (s > x + y) {
            s = x + y;
            si = i;
            sx = x;
            sy = y;
        }
    }

    ans += m / s;
    ans *= 2;
    m %= s;

    priority_queue<int, vector<int>, greater<int>> q;
    for (int i = 1; i <= n; i++) {
        if (i == si) continue;
        q.push(a[i]);
    }

    while (m >= q.top() && !q.empty()) {
        m -= q.top();
        ans++;
        q.pop();
    }

    ll cnt = 1, sum = 0, ec;
    while (q.top() <= max(sx, sy) && !q.empty()) {
        sum += q.top(); q.pop();
        ec = (cnt % 2) * sy + (cnt / 2) * s;
        if (m + ec - sum >= q.top()) {
            ans++;
            m = m + ec - sum - q.top();
            sum = 0;
            if (cnt % 2 == 1) swap(sx, sy);
            cnt = 0;
            q.pop();
        }
        cnt++;
    }

    cout << ans;

    return 0;
}
