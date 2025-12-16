#include <bits/stdc++.h>
#define ll long long
#define int long long
#define mid ((l + r) >> 1)
#define lowbit(x) (x & -x)

using namespace std;

constexpr int N = 1e5 + 5;

int n, m;
struct Node {
	int x, y;
} a[N];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i].x >> a[i].y;
	}
	
	sort(a + 1, a + n + 1, [](Node i, Node j) {
		return i.x < j.x;
	});
	int w = m + 1;
	for (int i = 1; i <= n; ++i) {
		w = min(w, a[i].x + a[i].y);
	}
	
//	int res = 0;
//	for (int val = 0; val <= m; ++val) {
//		int cnt = 0, cur = val;
//		for (int i = 1; i <= n; ++i) {
//			if (cur >= a[i].x) {
//				++cnt;
//				cur -= a[i].x;
//			} else if (val == 690) {
//				cerr << "here: " << i << ' ' << a[i].x << ' ' << w << ' ' << a[i - 1].x << '\n';
//				break;
//			}
//		}
//		cnt += 2 * ((m - val) / w);
//		if (cnt == 83) {
////			cerr << "qwq: " << val << '\n';
//		}
//		res = max(res, cnt);
//	}
//	cerr << "???: " << res << '\n';
	
	int p = n + 1, ans = 0;
	for (int i = 1; i <= n; ++i) {
		if (a[i].x * 2 > w) {
			p = i;
			break;
		} else if (m >= a[i].x) {
			++ans;
			m -= a[i].x;
		}
	}
//	cerr << "...: " << p << '\n';
	ans += 2 * (m / w);
	m %= w;
	for (int i = p; i <= n; ++i) {
		if (m >= a[i].x) {
			++ans;
			m -= a[i].x;
		}
	}
	if (p > 1 && m + a[p - 1].x >= w) {
		++ans;
	}
	
	cout << ans << '\n';
	
	return 0;
}
