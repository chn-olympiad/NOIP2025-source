#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 200100;
int n, m, sum = 0x7fffffffffffffff, ans;
struct Node {
    int x, y;
}a[N];
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        sum = min(sum, a[i].x + a[i].y);
    }
    sort(a + 1, a + 1 + n, [](const Node& a, const Node& b) {
        return a.x < b.x;
    });
    ans = max(ans, (int)(m / sum) * 2);
    for (int i = 1; i <= n; i++) {
        if (m >= a[i].x) {
            m -= a[i].x;
            ans = max(ans, (int)(m / sum) * 2 + i);
        }
    }
    cout << ans;
    return 0;
}
