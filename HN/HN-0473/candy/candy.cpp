#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 1e5 + 10;

int n, x[N], y[N], pos, id[N], a[N];
bool tp[N];
ll m, ans;
priority_queue<int> pq;

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i], id[i] = i;
        if (!pos || x[i] + y[i] < x[pos] + y[pos] || (x[i] + y[i] == x[pos] + y[pos] && x[i] > x[pos])) pos = i;
    }
    sort(id + 1, id + n + 1, [](int i, int j) {return x[i] < x[j];});
    for (int i = 1; i <= n; i++) if (id[i] != pos && 2 * x[id[i]] <= x[pos] + y[pos]) pq.push(x[id[i]]), m -= x[id[i]], ans++, tp[id[i]] = 1;
    ans += 2 * (m / (x[pos] + y[pos])), m %= x[pos] + y[pos];
    for (int i = 1; i <= n; i++) a[i] = tp[i] ? y[i] : x[i];
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++) {
        if (m < a[i]) break;
        ans++, m -= a[i], pq.push(a[i]);
    }
    while (!pq.empty()) {
        int k = pq.top(); pq.pop();
        if (m + k >= x[pos] + y[pos]) {
            ans++, m = m + k - x[pos] - y[pos];
        } else break;
    }
    cout << ans;
    return 0;
}