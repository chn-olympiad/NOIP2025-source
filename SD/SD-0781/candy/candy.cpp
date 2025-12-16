#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 1e6 + 10;

int n, flag = 1;
ll m, ans, cnt, ss, vis[maxn], sum;
vector<vector<int>> f;
struct Node {
	int x, y;
	friend bool operator < (Node a, Node b) {
		return a.x + a.y < b.x + b.y;
	}
}a[maxn];


int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m; ss = m;
	for(int i = 1; i <= n; i ++) {
		ll x, y; cin >> x >> y;
		if(x <= m) a[++ cnt] = {x, y};
		sum += m / (x + y) * 2;
		flag &= (x == y);
	}
	if(m <= 1e7 && sum * n * m <= 1e7) {
		f.resize(n + 10);
		for(int i = 0; i <= n; i ++) f[i].resize(m + 10);
		for(int i = 1; i <= n; i ++) {
			for(int j = 0; j <= m; j ++) {
				f[i][j] = f[i - 1][j];
				for(int t = 1; t / 2 * (a[i].x + a[i].y) + (t & 1) * a[i].x <= j; t ++) {
					f[i][j] = max(f[i][j], f[i - 1][j - t / 2 * (a[i].x + a[i].y) - (t & 1) * a[i].x] + t);
				}
			}
		}
		ll ans = 0;
		for(int i = 0; i <= m; i ++) ans = max(ans, 1ll * f[n][i]);
		cout << ans;
		return 0;
	}
	n = cnt;
	if(n == 0) {
		cout << 0;
		return 0;
	}
	if(flag) {
		sort(a + 1, a + n + 1);
		cout << m / a[1].x;
		return 0;
	}
	sort(a + 1, a + n + 1);
	m -= a[1].x, ans ++;
	ll sss = m, aans = ans;
	if(m < a[1].y) {
		priority_queue<int, vector<int>, greater<int>> q;
		for(int i = 1; i <= n; i ++) q.push(a[i].x);
		while(!q.empty() && m >= q.top()) {
			m -= q.top(), ans ++, q.pop();
		}
	}
	else {
		m -= a[1].y, ans ++;
		ans += (m / (a[1].x + a[1].y)) * 2;
		m %= (a[1].x + a[1].y);
		priority_queue<int, vector<int>, greater<int>> q;
		for(int i = 1; i <= n; i ++) q.push(a[i].x);
		while(!q.empty() && m >= q.top()) {
			m -= q.top(), ans ++, q.pop();
		}
	}
	
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> Q;
	for(int i = 2; i <= n; i ++) Q.push({a[i].x, i});
	while(!Q.empty() && Q.top().first < a[1].y && sss >= Q.top().first) {
		sss -= Q.top().first, aans ++;
		vis[Q.top().second] = 1, Q.pop();
	}
	if(sss < a[1].y) {
		priority_queue<int, vector<int>, greater<int>> q;
		for(int i = 1; i <= n; i ++) q.push(vis[i] ? a[i].y : a[i].x);
		while(!q.empty() && sss >= q.top()) {
			sss -= q.top(), aans ++, q.pop();
		}
	}
	else {
		sss -= a[1].y, aans ++;
		aans += (m / (a[1].x + a[1].y)) * 2;
		sss %= (a[1].x + a[1].y);
		priority_queue<int, vector<int>, greater<int>> q;
		for(int i = 1; i <= n; i ++) q.push(vis[i] ? a[i].y : a[i].x);
		while(!q.empty() && sss >= q.top()) {
			sss -= q.top(), aans ++, q.pop();
		}
	}
	cout << max(aans, ans);
	return 0;
}

