#include <bits/stdc++.h>

#define _for(i, a, b) for (int i = (a); i <= (int)(b); i ++ )

using namespace std;

typedef array<int, 2> arr;
typedef long long LL;
const int N = 1e5 + 10, INF = 2e9;
int n;
arr a[N];
LL m;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	int mi = INF;
	_for (i, 1, n) {
		cin >> a[i][0] >> a[i][1];
		mi = min(mi, a[i][0] + a[i][1]);
	}
	sort(a + 1, a + n + 1);
	LL ans = 0;
	_for (i, 0, n) {
		m -= a[i][0];
		if (m < 0) break;
		ans = max(ans, i + m / mi * 2);
	}
	cout << ans << '\n';
	return 0;
}
