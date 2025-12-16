/*
即求贪心=DP的方案数 
        1         2         3         4         5 
483903342 335678433 251607302 241951671 241951671
1 4 5 
*/
#include <bits/stdc++.h>
using namespace std;

#define int long long

#define N 5005
#define M (N * 2)
#define MOD 998244353

int n, m;
int a[N];
int w[N];
int tot;

struct C {
	int a, w;
	bool operator<(const C &c1) const {
		if (a * c1.w != c1.a * w) {
			return a * c1.w > c1.a * w;
		} else {
			return a > c1.a;
		}
	}
} c[N];

int dp[M];
bool check() {
	for (int i = 1; i <= n; i++) {
		c[i] = {a[i], w[i]};
	}
	int grdy = 0;
	sort(c + 1, c + n + 1);
	int lft = m;
	for (int i = 1; i <= n; i++) {
		if (lft >= c[i].w) {
			lft -= c[i].w;
			grdy += c[i].a;
		}
	}
	memset(dp, 0, sizeof(dp));
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= w[i]; j--) {
			dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
		}
	}
	return dp[m] != grdy;
}
void brute() {
	int stmax = (1 << n);
	int ans = 0;
	for (int st = 0; st < stmax; st++) {
		for (int i = 1; i <= n; i++) {
			w[i] = ((st >> (i - 1)) & 1) + 1;
		}
		if (check()) {
			ans++; 
		}
	}
	printf("%lld\n", ((tot - ans) % MOD + MOD) % MOD);
}

int qpow(int x, int p) {
	int res = 1;
	while (p) {
		if (p & 1) {
			res = (res * x) % MOD; 
		}
		x = (x * x) % MOD;
		p >>= 1;
	}
	return res;
}

typedef pair<int, int> pii;

pii a2[N];

void do17() {
	for (int i = 1; i <= n; i++) {
		a2[i].first = a[i];
		a2[i].second = i;
	}
	sort(a2 + 1, a2 + n + 1);
	if (a2[1].first < a2[2].first && ((a2[1].first * 2 > a2[2].first)
	 || (a2[1].first * 2 == a2[2].first && a2[1].second < a2[2].second))) {
		printf("%lld\n", (tot - 1 + MOD) % MOD);
	} else {
		printf("%lld\n", tot);
	}
}

bool cmpm2(const pii &x1, const pii &x2) {
	if (x1.first != x2.first) {
		return x1.first > x2.first;
	} else {
		return x1.second < x2.second;
	}
}

void dom2() {
	for (int i = 1; i <= n; i++) {
		a2[i].first = a[i];
		a2[i].second = i;
	}
	sort(a2 + 1, a2 + n + 1, cmpm2);
//	for (int i = 1; i <= n; i++) {
//		cout << a2[i].first << ' ';
//	}
//	cout << endl;
	int ans = 0;
	for (int i = 1; i < n; i++) {
		// 把前 i 大的扔到后面选 
		if (a2[1].first >= a2[i + 1].first * 2) {
			break;
		}
		int j;
		if (i + 1 == n) {
			ans += 1;
		} else {
			// 已经选择了 i + 1
			// 考虑下一个可以选几 
			int l;
			for (l = n; l >= i + 2; l--) {
				if (a2[i + 1].first + a2[l].first >= a2[1].first) {
					l++;
					break;
				}
			}
			if (l < i + 2) l = i + 2;
			int r;
			for (r = i + 2; r <= n; r++) {
				if (a2[i + 2].first >= a2[r].first * 2) {
					r--;
					break;
				}
			}
			if (r > n) r = n;
			for (int j = l; j <= r; j++) {
//				cout << i + 1 << ' ' << j << endl;
				for (int k = 1; k <= n; k++) {
					int p = a2[k].second;
					if (k <= i) w[p] = 2;
					else if (k == i + 1) w[p] = 1;
					else if (k >= i + 2 && k < j) w[p] = 2;
					else if (k == j) w[p] = 1;
					else w[p] = 1;
				}
//				assert(check());
				ans += qpow(2, n - j);
				ans %= MOD;
			}
		}	
	}
	printf("%lld\n", ((tot - ans) % MOD + MOD) % MOD);
}

int fac[N];
int invf[N];

void dob() {
	int ans = 0;
	for (int i = (m + 1) % 2; i <= n; i++) {
		// C(n, i)
		ans += fac[n] * invf[n - i] % MOD * invf[i] % MOD;
		ans %= MOD;
	}
	printf("%lld\n", ((tot - ans) % MOD + MOD) % MOD);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fac[0] = 1;
	for (int i = 1; i <= 5000; i++) {
		fac[i] = fac[i - 1] * i % MOD;
	}
	invf[5000] = qpow(fac[5000], MOD - 2);
	for (int i = 4999; i >= 0; i--) {
		invf[i] = invf[i + 1] * (i + 1) % MOD;
	}
	int cas, t;
	scanf("%lld%lld", &cas, &t);
	while (t--) {
		scanf("%lld%lld", &n, &m);
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
		}
		tot = qpow(2, n);
		if (cas <= 5) { // 1, 2, 3, 4, 5
			brute();
		} else if (cas == 16) { // 16
			printf("%lld\n", tot);
		} else if (cas == 17) { // 17
			do17();
		} else if (m == 2) { // 7, 8, 9, 14, 15
			dom2();
		} else if (cas >= 10 && cas <= 12) {
			dob();
		} else {
			brute();
		}
	}
}
