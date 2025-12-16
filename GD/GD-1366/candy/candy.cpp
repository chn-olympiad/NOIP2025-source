#include <bits/stdc++.h>

using namespace std;

struct node {
	long double w, v;
	int idx;
	bool operator<(const node &x) const {
		return v < x.v;
	}
	bool operator>(const node &x) const {
		return v > x.v;
	}
	bool operator==(const node &x) const {
		return w == x.w && v == x.v && idx == x.idx;
	}
};

const int N = 1e5 + 10;
long long x[N], y[N], cnt[N];

int main() {
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	long long n, m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
	}
	int ret = 0;
	priority_queue<node, vector<node>, greater<node> > q;
	for (int i = 1; i <= n; i++) {
		q.push({1, x[i], i});
		cnt[i]++;
		q.push({2, (x[i] + y[i]) / 2.0, i});
	}
	node f = q.top();
	vector<node> vis;
	while (!q.empty() && (double)m >= f.v) {
		f = q.top();
		if (f.w * f.v > m) {
//			cout << "  " << f.w << " " << f.v << " " << f.idx << "\n";
			vector<node>::iterator it;
			for (it = vis.begin(); it != vis.end(); it++) if ((*it) == f) break; 
			node lst = *(it - 1);
			if (lst.w == 1 && m + lst.v >= f.w * f.v) {
				ret++;
				vis.pop_back();
				vis.push_back({f.w, f.v, f.idx});
				q.push(lst);
				m = m + lst.v - f.w * f.v;
			}
			continue;
		}
		m -= f.w * f.v;
		ret += f.w;
		vis.push_back({f.w, f.v, f.idx});
//		cout << ret << " " << f.w << " " << f.v << " " << f.idx << " " << m << "\n";
		q.pop();
		if (f.w == 1) {
			q.push({f.w, cnt[f.idx] % 2 == 1 ? y[f.idx] : x[f.idx], f.idx});
			cnt[f.idx]++;
		} else {
			q.push(f);
		}
	}
	cout << ret;
//	sort(x + 1, x + n + 1);
//	sort(y + 1, y + n + 1);
//	for (int i = 1; i <= n; i++) cout << x[i] << " ";
//	cout << "\n";
//	cout << "\n";
//	for (int i = 1; i <= n; i++) cout << y[i] << " "; 
	return 0;
} 
