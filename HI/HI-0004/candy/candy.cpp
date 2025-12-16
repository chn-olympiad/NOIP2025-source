#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
using PII = pair<int, int>;

const int N = 1e5 + 5;
const LL INF = 2e18;

int n;
LL m, mn = INF;
vector<LL> rec;

void solve() {
    cin >> n >> m;
    LL x, y;
    for (int i = 1; i <= n; i++) {
        cin >> x >> y;
        rec.emplace_back(x);
        mn = min(mn, x + y);
    }
    sort(rec.begin(), rec.end());
    LL ans = m / mn * 2;
    for (int i = 0; i < n; i++) {
        if (m < rec[i]) break;
        m -= rec[i];
        ans = max(ans, i + 1 + m / mn * 2);
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    solve();
    return 0;
}