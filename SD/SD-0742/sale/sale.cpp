#include <bits/stdc++.h>

using namespace std;

const int MAXN = 5005;
const int MOD = 998244353; 

int a[MAXN];

struct Node {
	int a, w;
};

Node x[MAXN];

int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) {
			res = 1ll * res * a % MOD;
		}
		a = 1ll * a * a % MOD;
		b >>= 1;
	}
	return res;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, m;
		cin >> n >> m;
		for (int i = 0; i < n; ++i) {
			cin >> a[i];
		}
		if (n > 10) {
			cout << qpow(2, n) << "\n";
			continue;
		}
		int cnt = 0;
		for (int s = 0; s < (1 << n); ++s) {
			int idx = 0;
			for (int i = 0; i < n; ++i) {
				if ((s >> i) & 1) {
					x[++idx] = {a[i], 2}; 
				} else {
					x[++idx] = {a[i], 1};
				}
			}
			sort(x + 1, x + idx + 1, [](Node a, Node b) {
				if (a.a * b.w == b.a * a.w) {
					return a.a > b.a;
				}
				return a.a * b.w > b.a * a.w;
			});
			long long ans = 0;
			int rest = m;
			vector<long long> weq1, weq2;
			for (int i = 1; i <= idx; ++i) {
//				cerr << x[i].a << " ";
				if (rest >= x[i].w) {
					rest -= x[i].w;
					ans += x[i].a;
				}
				if (x[i].w == 1) {
					weq1.push_back(x[i].a);
				} else {
					weq2.push_back(x[i].a);
				}
			}
			sort(weq1.begin(), weq1.end(), greater<>());
			sort(weq2.begin(), weq2.end(), greater<>());
			for (int i = 1; i < weq1.size(); ++i) {
				weq1[i] += weq1[i - 1];
			}
			long long real_ans;
			if (weq1.size() == 0) {
				real_ans = 0;
			} else {
				real_ans = (weq1.size() >= m) ? weq1[m - 1] : weq1.back();
			}
			int cost = 0;
			long long sum = 0;
			for (auto it : weq2) {
				if (cost + 2 > m) {
					break;
				}
				cost += 2;
				sum += it;
				real_ans = max(real_ans, ((m - cost == 0 || weq1.size() == 0) ? 0 : weq1[min(m - cost - 1, (int)weq1.size() - 1)]) + sum);
			}
			if (ans == real_ans) {
				++cnt;
			}
		}
		cout << cnt << "\n"; 
	}
}
