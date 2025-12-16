#include <bits/stdc++.h>

#define int long long

#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = r; i >= l; i--)

using namespace std;

const int N = 1e5 + 5;

pair<int, int> a[N];

int n, m, val = 2e9;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
//	freopen("candy.ans", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);

	cin >> n >> m;
	
	rep (i, 1, n) {
		cin >> a[i].first >> a[i].second;
	}
	
	rep (i, 1, n) {
		if (a[i].first + a[i].second < val) {
			val = a[i].first + a[i].second;
		}
		
		if (a[i].first + a[i].second == val) {
			
		}
	}
	
	sort(a + 1, a + n + 1);
	
	int ans = m / val * 2, sum = 0;
	
	rep (i, 1, n) {
		sum += a[i].first;
		ans = max(ans, (m - sum) / val * 2 + i);
	}
	
	cout << ans << '\n';

    return 0;
}
