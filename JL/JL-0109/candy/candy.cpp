#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10;

int n, m;
struct stu {
	int x, y;
}a[N];

bool cmpx(stu a1, stu a2) {
	return a1.x < a2.x || (a1.x == a2.x && a1.y > a2.y);
}

bool cmpy(stu a1, stu a2) {
	return a1.y < a2.y;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	int x, y;
	for (int i = 1; i <= n; i++) {
		cin >> x >> y;
		a[i] = (stu){x + y, x}; 
	}
	sort(a + 1, a + n + 1, cmpx);
	int ans = 0, now = a[1].x, nowy = a[1].y;
	int sum = 0;
	ans = m / now * 2;
	sort(a + 1, a + n + 1, cmpy);
	for (int i = 1; i <= n; i++) {
		sum += a[i].y;
		ans = max(ans, i + (m - sum) / now * 2);
	}
	cout << ans << "\n";
	return 0;
}
