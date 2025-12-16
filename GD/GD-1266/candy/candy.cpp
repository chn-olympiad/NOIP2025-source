#include <bits/stdc++.h>
#define int long long
#define USE_FREOPEN
//#define MUL_TEST
#define FILENAME "candy"
using namespace std;
int w[200005], v[200005];
int X[200005], Y[200005], sta[200005];
int f[10005];
int n, m;

bool chk(int mid) {
	int minn = 1e18;
	for (int i = 1; i <= n; i++) {
		minn = min(minn, X[i] + Y[i]);
		sta[i] = 0;
	}
	priority_queue<pair<int, int>, vector<pair<int, int> >, greater<pair<int, int> > > q;
	for (int i = 1; i <= n; i++) {
		q.push(make_pair(X[i], i));
	}
	int chose = 0;
	__int128 res = 0;
	if (mid % 2 == 1) {
		int x = q.top().first, y = q.top().second;
		q.pop();
		res += x;
		chose++;
		sta[y] = !sta[y];
		if (sta[y]) q.push(make_pair(Y[y], y));
		else q.push(make_pair(X[y], y));
	}
	while (chose < mid) {
		int x = q.top().first, y = q.top().second;
		q.pop();
		int x2 = q.top().first;
		if (x + x2 < minn) {
			chose += 2;
			res += x + x2;
			int y2 = q.top().second;
			q.pop();
			sta[y] = !sta[y];
			sta[y2] = !sta[y2];
			if (sta[y]) q.push(make_pair(Y[y], y));
			else q.push(make_pair(X[y], y));
			if (sta[y2]) q.push(make_pair(Y[y2], y2));
			else q.push(make_pair(X[y2], y2));
		} else {
			res += (__int128)(mid - chose) * minn / 2;
			break;
		}
	}
	return res <= m;
}

void solve() {
	cin >> n >> m;
	int minn = 1e18;
	for (int i = 1; i <= n; i++) {
		cin >> X[i] >> Y[i];
		minn = min(minn, X[i] + Y[i]);
		w[i * 2 - 1] = X[i];
		v[i * 2 - 1] = 1;
		w[i * 2] = X[i] + Y[i];
		v[i * 2] = 2;
	}
	if (n * m <= 100000000) {
		for (int i = 1; i <= 2 * n; i++) {
			if (v[i] == 2) {
				for (int j = w[i]; j <= m; j++) {
					f[j] = max(f[j], f[j - w[i]] + v[i]);
				}
			} else {
				for (int j = m; j >= w[i]; j--) {
					f[j] = max(f[j], f[j - w[i]] + v[i]);
				}
			}
		}
		cout << f[m] << '\n';
		return;
	}
	int l = 1, r = 1e18;
	while (l < r) {
		int mid = l + r + 1 >> 1;
		if (chk(mid)) l = mid;
		else r = mid - 1;
	}
	cout << l << '\n';
}

signed main() {
	#ifdef USE_FREOPEN
		freopen(FILENAME ".in", "r", stdin);
		freopen(FILENAME ".out", "w", stdout);
	#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	int _ = 1;
	#ifdef MUL_TEST
		cin >> _;
	#endif
	while (_--) {
		solve();
	}
	_^=_;
	return (0^_^0);
}
