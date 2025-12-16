#include<bits/stdc++.h>
using namespace std;
#define IOS ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
using LL = long long;
using pii = pair<int, int>;
#define fi first
#define se second
constexpr int MAXN = 2e5 + 5;
int n, a[MAXN], b[MAXN];
LL m, ans;
int main() {
	IOS;
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> b[i] >> a[i], a[i] += b[i];
	sort(a + 1, a + 1 + n), sort(b + 1, b + 1 + n);
	ans = m / a[1] * 2;
	for (int i = 1; i <= n; ++i) {
		m -= b[i];
		if (m < 0) break;
		ans = max(ans, i + m / a[1] * 2);
	}
	cout << ans << '\n';
	return 0;
}
