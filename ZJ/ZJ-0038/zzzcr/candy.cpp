#include <bits/stdc++.h>
using namespace std;

#define int long long

#define file(name) assert(freopen(#name".in", "r", stdin)), assert(freopen(#name".out", "w", stdout))
#define _f(i, a, b) for(int i = a; i <= b; ++i)
#define _d(i, a, b) for(int i = a; i >= b; --i)
using ll = long long;
using pii = pair<int, int>;
#define fi first
#define se second
#define all(container) container.begin(), container.end()

constexpr int N = 1e5 + 5;

int n, m, a[N], b[N], ans;

void solve() {
    cin >> n >> m;
    _f(i, 1, n) cin >> a[i] >> b[i], b[i] += a[i];
    sort(a + 1, a + n + 1), sort(b + 1, b + n + 1);
    int sum = 0;
    _f(i, 1, n) {
        sum += a[i];
        if(sum > m) break;
        ans = max(ans, i + (m - sum) / b[1] * 2);
    }
    ans = max(ans, m / b[1] * 2);
    cout << ans << '\n';
}

signed main() {
    file(candy);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    solve();
    return 0;
}