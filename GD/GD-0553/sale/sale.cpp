#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
const int N = 5e4 + 6;
const ll INF = 1e18;
int a[N];
ll fix[N];

void clear_arr(int n) {
	for (int i = 0; i < n; i++) {
		a[i] = 0;
	}
}

struct Candy {
	int val, w;
	bool operator< (const Candy& other) const {
		if (val * other.w == other.val * w) return val > other.val;
		return val * other.w > other.val * w;
	}
};

bool cmp1(Candy& x, Candy &y) {
	if (x.val == y.val) return x.w < y.w;
	return x.val > y.val;
}

bool cmp2(Candy& x, Candy &y) {
	if (x.w == y.w) return x.val > y.val;
	return x.w < y.w;
}

void sub1to5() {
	int n, m;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int ways = 0;
	for (int s = 0; s < (1 << n); s++) {
		std::vector<Candy> v;
		for (int i = 0; i < n; i++) {
			int w = 1;
			if ((s >> i) & 1) {
				w = 2;
			}
			v.push_back({a[i], w});
		}

		sort(v.begin(), v.end());
		int cur_m = m;
		ll fst_val = 0, sec_val = 0, thi_val = 0;
		for (int i = 0; i < n; i++) {
			if (cur_m >= v[i].w) {
				cur_m -= v[i].w;
				fst_val += v[i].val;
			}
		}

		sort(v.begin(), v.end(), cmp1);
		cur_m = m;
		for (int i = 0; i < n; i++) {
			if (cur_m >= v[i].w) {
				cur_m -= v[i].w;
				sec_val += v[i].val;
			}
		}

		sort(v.begin(), v.end(), cmp2);
		cur_m = m;
		for (int i = 0; i < n; i++) {
			if (cur_m >= v[i].w) {
				cur_m -= v[i].w;
				thi_val += v[i].val;
			}
		}

		if (fst_val >= max(sec_val, thi_val)) ways++;
	}
	cout << ways << '\n';
	clear_arr(n);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);

	int c, t;
	cin >> c >> t;

	while (t--) {
		if (c >= 1 && c <= 5) sub1to5();
	}

	return 0;
}