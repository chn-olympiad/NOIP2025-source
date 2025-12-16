#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MOD = 998244353;
const int N = 5 * 1e3 + 5;

ll c, T, n, m, a[N], ans;
ll f[N];
int w[N];
bool sp1 = true;

inline ll Read() {
	ll sum = 0; int fl = 1;
	char ch = getchar();
	for (; !isdigit(ch); ch = getchar())
	if (ch == '-') fl = -1;
	for (; isdigit(ch); ch = getchar()) sum = sum * 10 + (ll)(ch - '0');
	return sum * fl;
}

inline void Write(ll x) {
	static int sta[35];
	int top = 0;
	if (x < 0) putchar('-'), x = -x;
	do {
		sta[top++] = x % 10, x /= 10;
	} while (x);
	while (top) putchar(sta[--top] + '0');
}

ll qpow(ll a, ll b) {
	ll ans = 1;
	while (b) {
		if (b & 1) {
			ans = ans * a % MOD; 
		} a = a * a % MOD;
		b >>= 1;
	} return ans;
}

struct Node {
	ll val, v, vv;
	// val: past price
	// v  : present price
	// vv : the money I save of percent
} cur[N], z[N];

bool cmp(Node x, Node y) {
	if (x.vv == y.vv) {
		return x.val >= y.val;
	} return x.vv > y.vv;
}

void solve(int cnt) {
	if (cnt == n) {
		ll tmp = 0;
		for (int i = 1; i <= n; i++) {
			z[i].val = cur[i].val;
			z[i].v = cur[i].v;
			z[i].vv = cur[i].vv;
		}
		sort(z + 1, z + 1 + n, cmp);
		ll now = m;
		for (int i = 1; i <= n; i++) {
			if (now >= z[i].v) {
				now -= z[i].v;
				tmp += z[i].val;
			}
			f[i] = f[i + n] = f[i + n * 2] = f[i + n * 3] = 0;
		}
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= z[i].v; j--) {
				f[j] = max(f[j], f[j - z[i].v] + z[i].val);
			} 
		}
		if (tmp == f[m]) {
			ans++;
		}
//		for (int i = 1; i <= n; i++) {
//			cout << w[i] << ' ';
//		} cout << ": " << tmp << ' ' << f[m] << endl;
		return ;
	}
	cnt++;
	for (int i = 1; i <= 2; i++) {
		w[cnt] = i;
		cur[cnt].v = i * 2;
		cur[cnt].vv = a[cnt] * 2 / i;
		solve(cnt);
	}
}

void solve2() {
	ans = qpow(2, n);
	for (int i = 1; i <= n; i++) {
		z[i].val = a[i] * 2;
		z[i].v = 2;
		z[i].vv = a[i];
	}
	sort(z + 1, z + 1 + n, cmp);
	m *= 2;
	ll now = m, tmp = 0;
	for (int i = 1; i <= n; i++) {
		if (now >= z[i].v) {
			now -= z[i].v;
			tmp += z[i].val;
		}
		f[i] = f[i + n] = f[i + n * 2] = f[i + n * 3] = 0;
	}
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= z[i].v; j--) {
			f[j] = max(f[j], f[j - z[i].v] + z[i].val);
		} 
	}
	if (tmp != f[m]) {
		ans--;
	}
	Write((ans + MOD) % MOD);
	puts("");
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	c = Read(); T = Read();
	while (T--) {
		n = Read(); m = Read();
		ans = 0;
		for (int i = 1; i <= n; i++) {
			a[i] = Read();
			cur[i].val = a[i] * 2;
			if (i > 1 && a[i] != a[i - 1]) sp1 = false;
		}
		if (sp1) {
			Write(qpow(2, n));
			puts("");
			continue;
		}
		if (m == (2 * n - 1)) {
			solve2();
			continue;
		}
		if (n < 40) {
			m *= 2;
			solve(0);
			Write(ans % MOD);
			puts("");
			continue;
		}
	}
	
	return 0;
}

//11:03, 16pts
//11:10, 24pts (Because I put "memcpy" off, I'll hate it from then on.)
//11:24, 28pts (finish subtask 16, just put out 2^n)
