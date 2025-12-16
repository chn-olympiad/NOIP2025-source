#include <bits/stdc++.h>

using namespace std;

const int N = 1e5 + 10;
const int INF = 2e9 + 10;
struct Node {
	int x, y;
} a[N];
int n;
long long m, s[N];

bool cmp(const Node &u, const Node &v) {
	return u.x < v.x;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> n >> m;
	int minn = INF;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		minn = min(minn, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + a[i].x;
	long long ans = 0;
	for (int i = 0; i <= n; i++)
		if (s[i] <= m) 
			ans = max(ans, i + (m - s[i]) / minn * 2);
	cout << ans << "\n";
	return 0;
} 
