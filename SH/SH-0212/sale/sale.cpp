#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 9, MOD = 998244353;

int c, t;
ll n, m, ans;
ll a[N];
ll f[N];

struct info {
	ll val, st;
}b[N];
ll mi(ll a, ll b) {
	if(b == 0) return 1;
	if(b == 1) return a;
	ll res = 1, t = mi(a, b / 2);
	if(b % 2 == 1) {
		return t * t % MOD * a % MOD;
	}
	else return t * t % MOD;
}

bool cmp(info a, info b) {
	ll p = (3-a.st)*a.val, q = (3-b.st)*b.val;
	return p == q && a.val > b.val || p > q;
}

void bf() {
	ans = 0;
	for(int state = 0; state < mi(2, n); state ++) {
		int tmp = state;
		ll t = m;
		for(int i = 1; i <= n; i ++) {
			b[i].st = tmp % 2 + 1;
			tmp /= 2;
		}
		memset(f, 0, sizeof(f));
		for(int i = 1; i <= n; i ++) b[i].val = a[i];
		for(int i = 1; i <= n; i ++) {
			for(int j = m; j >= b[i].st; j --) {
				f[j] = max(f[j], f[j - b[i].st] + b[i].val);
			}
		}
		sort(b + 1, b + 1 + n, cmp);
		ll cnt = 0;
		for(int i = 1; i <= n; i ++) {
			if(t >= b[i].st) {
				t -= b[i].st;
				cnt += b[i].val;
			}
		}
		if(cnt == f[m]) {
			ans ++; 
		}
	}
	cout << ans << '\n';
}

bool check_A() {
	bool flag = 1;
	for(int i = 2; i <= n; i ++) {
		if(a[i] != a[i - 1]) return 0;
	}
	return 1;
}
bool check_B() {
	for(int i = 1; i <= n; i ++) {
		if(a[i] <= 5 * 1e8) return 0;
	}
	return 1;
}

ll C(ll a, ll b) {
	if (b <= 0 || b > a) return 0;
	ll res = 1;
	for(ll i = a; i >= a - b + 1; i --) {
		res *= i / (a - i + 1);
		res %= MOD;
	}
	return res;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t --) {
		cin >> n >> m;
		for(int i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		if(check_B()) {
			cout << (mi(2, n) - C(n, min(m - 1, n - m + 1)) + MOD) % MOD << '\n';
		}
		else if(m == 2) {
			
		}
		else if(m == 2 * n - 1) {
			cout << mi(2, n) << '\n';
		}
		else if(check_A()) {
			cout << mi(2, n) << '\n';
		}
		else if(n <= 10) {
			bf();
		}
	}
	return 0;
}
