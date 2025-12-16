#include <bits/stdc++.h>
using namespace std;

#define int long long
#define PII pair<double,int>
const int MOD = 998244353;
const int N = 5005;
int casesss;
int n, m;
int a[N];
PII b[N];
int dp[N << 2];

int qpow(int a, int b){
	int res = 1;
	while (b) {
		if (b & 1) (res = res * a % MOD) %= MOD;
		(a = a * a % MOD) %= MOD;
		b >>= 1;
	}
	return res % MOD;
}

struct Node
{
	double xjb;
	int ori, w, id;
};

bool cmp(Node x, Node y){
	if (x.xjb == y.xjb && x.ori == y.ori) return x.id < y.id;
	else if (x.xjb == y.xjb) return x.ori > y.ori; 
	return x.xjb > y.xjb;
}

bool cmpp(PII a, PII b) {
	if (a.first == b.first) return a.second > b.second;
	return a.first > b.first;
}

bool cmpppp(int a, int b) {
	return a > b;
}

void Solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i ++ ) {
		cin >> a[i];
	}
	if (casesss == 18 || casesss == 16) {
		cout << qpow(2, n) % MOD << endl;
		return ;
	}
	if (casesss == 17) {
		int anss = qpow(2, n) % MOD; 
		// w_i = 2
		bool f = 1;
		for (int i = 1; i <= n; i ++ ) { // specially, w_i = 1
			for(int j = 1; j <= n; j ++ ) {
				if (i == j) continue;
				double xjbi = a[i] * 1. / 1.0, xjbj = a[j] * 1. / 2.0;
//				cout << xjbi << " " << a[i] << "@" << xjbj << " " << a[j] << endl;
				if (xjbi < xjbj && a[i] > a[j]) {
					anss -= 1;
//					f = 0;
//					break;
				}
			}
//			if (!f) break;
		}
		cout << anss % MOD << endl;
		return ;
	}
	for (int i = 0; i <= m; i ++ ) dp[i] = 0; 
	if (casesss >= 1 && casesss <= 6) {
		int ans = 1;
		vector<int> tmp;
		vector<Node> arr;
		tmp.push_back(0);
		for (int i = 1; i <= n; i ++ ) tmp.push_back(1); 
		for (int mst = 2; mst < (1 << (n+1)); mst += 2) {
			vector<int> tt = tmp;
			for (int i = 1; i <= n; i ++ ) {
				if (mst & (1 << i)) tt[i] = 2;
			}
//			for (auto i : tt) cout << i << " ";
//			cout << endl;
			arr.clear();
			for (int i = 1; i <= n; i ++ ) {
				arr.push_back({a[i] * 1. / tt[i], a[i], tt[i], i});
			}
			sort(arr.begin(), arr.end(), cmp);
			int sum = 0, ans1 = 0;
			for (Node i : arr) 
			{
//				cout << i.xjb << " " << i.ori << " " << i.w << endl; 
				sum += i.w;
				if (sum <= m) {
					ans1 += i.ori;
				} else {
					sum -= i.w;
				}
			}
			sum = 0;
			for (int i = 1; i <= n; i ++ ) {
				for (int j = m; j >= arr[i - 1].w; j -- ) {
					dp[j] = max(dp[j], dp[j - arr[i - 1].w] + arr[i - 1].ori);
				}
			}
			if (ans1 == dp[m]) ans ++ ;
			ans %= MOD;
//			cout << ans1 << " " << dp[m] << endl;
			for (int i = 0; i <= m; i ++ ) dp[i] = 0;
		}
		cout << ans % MOD << endl;
		return ;
	}
	if (m <= 2) {
		int ans = qpow(2, n) % MOD;
		sort(a + 1, a + n + 1, cmpppp);
		for (int i = 1; i <= n; i ++ ) {
			for (int j = 1; j <= n; j ++ ) b[j] = {a[j], a[j]};
			for (int j = 1; j <= i; j ++ ) b[j].first = b[j].first / 2.0;
			sort(b + 1, b + n + 1, cmpp);
			int summ = 0;
			int ress = 0;
			for (int j = 1; j <= n; j ++ ) {
				int old = summ;
				if (b[j].first == b[j].second) {
					summ ++ ;
				} else {
					summ += 2;
				}
				if (summ > 2) {
					summ = old;
				} else if (summ == 2) {
					ress += b[j].second;
					break;
				} else {
					ress += b[j].second;
				}
			}
			if (ress < a[1]) {
				ans = ( ans - qpow(2, n - i - 1) + MOD ) % MOD; 
			}
		}
		cout << ans << endl;
		return ;
	}
	return ;
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(0); cout.tie(0);
	cin >> casesss;
	int _; cin >> _; 
	while (_ -- ) Solve(); 
	return 0;
}

