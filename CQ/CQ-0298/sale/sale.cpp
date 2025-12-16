#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3+10;
const int mod = 998244353;

int c, T;

struct node {
	int a, b;
	int id;
} R[N];

bool cmp(node x, node y) {
	if (x.a * y.b != y.a * x.b)	return x.a*y.b > y.a*x.b;
	if (x.a != y.a) return x.a > y.a;
	return x.id < y.id;
}

int n, m;
int a[N], vis[N];
int dp[2*N];

int cmpA(int x, int y) {
	return x > y;
} 

int qpow(int a, int b, int p) {
	int ans = 1;
	while (b) {
		if (b & 1) ans = ans * a % p;
		a = a * a % p;
		b >>= 1;
	}
	return ans;
}

void PlanA() {
	int output = 0;
	for (int i = 0;i< (1<<n);i++) {
		for (int j = 1;j<= n;j++) {
			R[j].a = a[j]; R[j].id = j;
			if ((i >> (j-1))&1) 
				vis[j] = R[j].b = 2;
			else vis[j] = R[j].b = 1;
		}
		sort(R+1, R+n+1, cmp);
		int last = m, Now = 0, maxn = 0;
		for (int j = 1;j<= n;j++) {
			if (last >= R[j].b) {
				last -= R[j].b;
				Now += R[j].a;
			}
		}
		for (int j = 0;j<= m;j++) {
			dp[j] = -0x3f3f3f3f;
		}
		dp[0] = 0;
		for (int j = 1;j<= n;j++) {
			for (int k = m;k>= vis[j];k--) {
				dp[k] = max(dp[k], dp[k-vis[j]]+a[j]);
				maxn = max(maxn, dp[k]);
			}
		}
//		if (maxn == Now) {
//			output++;
//			continue;
//		}
//		for (int j = 1;j<= n;j++) {
//			cout << vis[j] << " ";
//		} cout << endl;
//		for (int j = 1;j<= m;j++) {
//			cout << dp[j] << " ";
//		} cout << endl;
//		cout << Now << endl;
		if (maxn == Now) output++;
	}
	cout << output << '\n';
}

void PlanB() {
	int cnt = 0;
	sort(a+1, a+n+1, cmpA);
	for (int i = 2;i<= n;i++) {
		for (int j = i+1;j<= n;j++) {
			int Sum = a[i] + a[j];
			if (a[1] > Sum) {
				cnt = (cnt + qpow(2, n-j, mod)) % mod;
				break;
			}
		}
	}
	int ans = qpow(2, n, mod) - cnt;
	ans = (ans % mod + 2 * mod) % mod;
	cout << ans << '\n';
}

void solve() {
	cin >> n >> m;
	for (int i = 1;i<= n;i++) {
		cin >> a[i];
	}
	if (n <= 10) {
		PlanA();	
		return ;
	} else if (m == 2) {
		PlanB();
	}
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
