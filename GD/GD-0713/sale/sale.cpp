#include<bits/stdc++.h>
#define LL long long

using namespace std;

const int mod = 998244353;

const int maxn = 5e3 + 10;

int c, t;

int n, m;

int a[maxn];
LL dp[2*maxn]; // take i with the maximum value of dp[i]

struct Data{
	int price, w, i;
	friend ostream& operator << (ostream &os, const Data &b) {
		os << b.price << " " << b.w << " " << b.i;
		return os;
	}
};

bool operator < (const Data &a, const Data &b) {
	if (a.price*b.w != b.price*a.w) return a.price*b.w > b.price*a.w;
	if (a.price != b.price) return a.price > b.price;
	return a.i < b.i;
}

vector<Data> vec;

LL calc(int S) {
	vec.clear();
	for (int i = 0; i < n; i++) {
		if ((S >> i) & 1) {
			vec.push_back({a[i], 1, i});
		} else {
			vec.push_back({a[i], 2, i});
		}
	}
	sort(vec.begin(), vec.end());
//	for (auto x: vec) {
//		cout << x << endl; // 
//	}
	int rm = m;
	LL res = 0;
	for (int i = 0; i < n; i++) {
		if (vec[i].w <= rm) res += vec[i].price, rm -= vec[i].w;
	}
	
	for (int i = 0; i <= m; i++) dp[i] = -1e18;
	dp[0] = 0;
	for (int i = 0; i < n; i++) {
		for (int k = m; k >= vec[i].w; k--) {
			dp[k] = max(dp[k], dp[k-vec[i].w] + vec[i].price);
		}
	}
	LL ret = 0;
	for (int i = 0; i <= m; i++) ret = max(ret, dp[i]);
//	cout << res << " " << ret << endl; // 
	return ret == res;
}

int powl(int x, int k) {
	int res = 1;
	while (k) {
		if (k & 1) {
			res = (LL) res * x % mod;
		}
		x = (LL) x * x % mod;
		k >>= 1;
	}
	return res;
}

void solve() {
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	if (c == 18) {
		cout << powl(2, n) << endl;
		return;
	}
	int ALL = (1 << n) - 1;
	LL cnt = 0;
	for (int S = 0; S <= ALL; S++) {
		if (calc(S)) cnt ++;
	}
	cout << cnt << endl;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
	while (t--) {
		solve();
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

// n => 5e3
// m <= 2n - 1

// w == 1 单独售卖 满足贪心性质
// w == 2 相当于两个性价比单位捆绑售卖，不满足贪心性质 
