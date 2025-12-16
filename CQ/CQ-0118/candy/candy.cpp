#include <bits/stdc++.h>
using namespace std;
#define R(i, l, r) for (int i = (l); i <= (r); ++i)
typedef long long ll;
typedef pair <int, int> PII;
#define pb push_back
#define vi vector<int>

#define int ll
const int N = 3e5 + 5, P = 998244353;
int n, m;
struct node {
	int x, y;
} a[N];
bool cmp(node a, node b) {
	return a.x < b.x;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> n >> m;
	int mn = 2e18;
	R(i, 1, n) {
		cin >> a[i].x >> a[i].y;
		mn = min(mn, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1, cmp);
	int ans = 0;
	ans = m / mn * 2;
	int sum = 0;
	R(i, 1, n) {
		sum += a[i].x;
		ans = max(ans, (m - sum) / mn * 2 + i);
	}
	cout << ans << '\n';
	return 0;
}

