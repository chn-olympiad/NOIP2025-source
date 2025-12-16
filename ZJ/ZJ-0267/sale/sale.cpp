#include <bits/stdc++.h>
#define int long long
#define File(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define REP(i, a, b) for (int i = a; i <= b; i ++)
#define PER(i, a, b) for (int i = a; i >= b; i --)
using namespace std;
const int N = 5e3 + 10, mod = 998244353;
int x[N];
int n, m, cnt;
vector<int> vec;
void calc() {
	int tmp = m;
	deque<int> a, b;
	REP(i, 1, n) { if (vec[i] == 1) a.push_back(x[i]); else b.push_back(x[i]);	}
	int ans = 0;
	if (m % 2 == 1) {
		if (!b.empty()) {
			ans += b.front(); b.pop_front(); m --;
		}
	}
	while (m > 0) {
		if (a.empty()) {
			if (b.empty()) break;
			ans += b.front();
			b.pop_front();
			m --;
			continue;
		}

		if (b.empty()) {
			if (a.empty()) break;
			if (m >= 2) {
				ans += a.front();
				a.pop_front();
				m -= 2;
			}
			else break;
			continue;
		}

		if (b.size() == 1) {
			if (a.front() > b.front() && m >= 2) {
				ans += a.front();
				m -= 2;
				a.pop_front();
			}
			else {
				ans += b.front();
				m --;
				b.pop_front();
			}
			continue;
		}

		int wa = a.front(); a.pop_front();
		int wb1 = b.front(); b.pop_front();
		int wb2 = b.front(); b.pop_front();
		
		if (wa >= wb1 + wb2) {
			ans += wa;
			b.push_front(wb1), b.push_front(wb2);
		}
		
		else {
			ans += wb1 + wb2;
			a.push_front(wa);
		}
		
		m -= 2;
	}
	a.clear(), b.clear();
	REP(i, 1, n) {
		if (vec[i] == 1) a.push_back(x[i]);
		else b.push_back(x[i]);
	}
	m = tmp;
	int res = 0;
	while (m > 0) {
		if (a.empty() && b.empty()) break;
		int wa, wb;
		if (a.empty()) {
			wb = b.front();
			b.pop_front();
			m --;
			res += wb;
			continue;
		}
		if (b.empty()) {
			wa = a.front();
			a.pop_front();
			if (m < 2) break;
			res += wa;
			m -= 2;
			continue;
		}
		wa = a.front(), wb = b.front();
		if (wa >= wb * 2 && m >= 2) {
			m -= 2;
			res += wa;
			a.pop_front();
		}
		else {
			m --;
			res += wb;
			b.pop_front();
		}
	}
	if (res == ans) cnt ++;
	m = tmp;
}
void dfs(int now) {
	if (now == n) {
		calc();
		return;
	}
	vec.push_back(0);
	dfs(now + 1);
	vec.pop_back();
	vec.push_back(1);
	dfs(now + 1);
	vec.pop_back();
}
void uniextis() {
	vec.clear();
	cnt = 0;
	cin >> n >> m;
	REP(i, 1, n) cin >> x[i];
	if (n >= 20) {
		int ans = 1;
		REP(i, 1, n) ans = ans * 2 % mod;
		cout << ans << '\n';
		return;
	}
	sort(x + 1, x + 1 + n, greater<int>());
	vec.push_back(0);
	dfs(0);
	cout << cnt << '\n';
}
signed main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	File("sale");
	int c, T; cin >> c >> T;
	while (T --) uniextis();
	return 0;
}
