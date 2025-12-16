#include <bits/stdc++.h>
using namespace std;

const int N = 5000 + 10;
const int mod = 998244353;

int n, m;
long long ans;
long long f[N << 1];

struct stu {
	long long x; int y;
}a[N], b[N];

long long Qpow(long long a, int b) {
	long long res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod; b >>= 1;
	}
	return res;
}

bool cmp(stu a1, stu a2) {
	return (a1.x * a2.y > a2.x * a1.y) || ((a1.x * a2.y == a2.x * a1.y) && a1.x > a2.x);
}


bool Check() {
	for (int i = 1; i <= m; i++) f[i] = 0;
		for (int i = 1; i <= n; i++) b[i] = a[i];
		sort(a + 1, a + n + 1, cmp);
		int mm = m;
		long long res = 0;
		for (int i = 1; i <= n; i++) {
			if (mm >= a[i].y) {
				res += a[i].x, mm -= a[i].y;
			}
		}
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= a[i].y; j--) {
				f[j] = max(f[j], f[j - a[i].y] + a[i].x);
			}
		}		
		for (int i = 1; i <= n; i++) a[i] = b[i];
		if (res == f[m]) return 1;
		else return 0;	
}

bool cmpx(stu a1, stu a2) {
	return a1.x > a2.x;
}

bool Check2(int x) {
		for (int i = 1; i <= n; i++) b[i] = a[i];
		sort(a + 1, a + n + 1, cmp);
		int mm = m;
		long long rres = 0;
		for (int i = 1; i <= n; i++) {
			if (mm >= a[i].y) {
				rres += a[i].x, mm -= a[i].y;
			}
		}
		long long now = a[x].x, res = 0;
		a[x] = {0, 0};
		sort(a + 1, a + n + 1,cmpx);
		for (int i = 1; i <= n - 2; i++) 
			res += a[i].x;
		res += max(now, a[n - 1].x);
		for (int i = 1; i <= n; i++) a[i] = b[i];
		if (res == rres) return 1;
		else return 0;
}

void Dfs(int x) {
	if (x == n + 1) {
		if (Check()) ans++;

		return;	
	}
	a[x].y = 1; Dfs(x + 1);
	a[x].y = 2; Dfs(x + 1);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i].x, a[i].y = 0;
		ans = 0;
		if (c == 18) {
			cout << Qpow(2, n) << "\n";
			continue;
		}
		if (c <= 5) {
			Dfs(1);
			cout << ans << "\n"; continue;
		}
		if (m == 2 * n - 1) {
			ans = Qpow(2, n);
			for (int i = 1; i <= n; i++) a[i].y = 2;	
			if (!Check()) ans--;
			cout << ans << "\n";	
			continue;	
		}
		if (m == 2 * n - 2) {
			ans = Qpow(2, n);
			for (int i = 1; i <= n; i++) a[i].y = 2;
			if (!Check()) ans--;
			sort(a + 1, a + n + 1, cmpx);
			a[n].y = 1;
			if (!Check2(n)) ans--;	
			cout << ans << "\n";
		}
		if (m == 2) {
			cout << Qpow(2, n) << "\n";
			continue;
		}
	}
	return 0;
}
