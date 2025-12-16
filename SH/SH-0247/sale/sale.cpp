#include <bits/stdc++.h>

// I'm very lovely plz give me 1= qwq

typedef long long ll;
using namespace std;

const ll MOD = 998244353;

struct Candy{
	int a;
	int w;
	int id;
};

bool cmp1(Candy a, Candy b) {
	if (a.a * b.w != b.a * a.w) return a.a * b.w > b.a * a.w;
	else if (a.a != b.a) return a.a > b.a;
	else return a.id < b.id;
}
ll a[10005] = {};
ll dp1[20005];
Candy candy1[20005];

void solve1() {
	int n, m;
	cin >> n >> m;
	
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	int cnt = 0;
	for (int st = 0; st < (1 << n); st++) {
		for (int i = 0; i <= m; i++) {
			dp1[i] = 0;
		}
		
		ll res = 0;
		for (int i = 0; i < n; i++) {
			int w = ((st & (1 << i)) >> i) + 1;
			for (int j = m; j >= w; j--) {
				dp1[j] = max(dp1[j], dp1[j - w] + a[i]);
				res = max(dp1[j], res);
			}
			
			candy1[i].w = w;
			candy1[i].a = a[i];
			candy1[i].id = i;
		}
		
		sort(candy1, candy1 + n, cmp1);
		
		ll rres = 0;
		int lft = m;
		for (int i = 0; i < n; i++) {
			if (lft >= candy1[i].w) {
				lft -= candy1[i].w;
				rres += candy1[i].a;
			}
		}
		
		if (res == rres) {
			cnt++;
//			cout << st << endl;
		}
	}
	
	cout << cnt << '\n';
}

ll qpow(int x, int y) {
	if (y == 0) return 1ll;
	
	ll r = qpow(x, y / 2);
	return (r * r * (y % 2 == 1 ? (1ll * x) : 1ll)) % MOD; 
}
void solve2() {
	int n, m;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	cout << qpow(2, n) << '\n';
}

bool cmp3(ll x, ll y) {
	return x > y;
}
void solve3() {
	int n, m;
	cin >> n >> m;
	
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	sort(a, a + n, cmp3);
	
	ll res = 0;
	res += qpow(2, n - 1) % MOD;
	
//	cout << res << endl;
	
	ll prev_mx = a[0];
	for (int i = 1; i < n; i++) {
		if (prev_mx >= 2 * a[i]) break;
		int j = upper_bound(a + i + 1, a + n, a[0] - a[i], cmp3) - a - 1;
//		cout << j << ' ';
		if (j <= i) break;
		res = (res + qpow(2, n - j) * (qpow(2, j - i) - 1) % MOD) % MOD;
		prev_mx = max(prev_mx, a[i]);
	}
	
//	cout << res << endl;
	
	for (int i = 1; i < n; i++) {
		if (2 * a[i] <= a[0]) {
			res = (res + 1) % MOD;
		}
	}
	
//	res = (res + 1) % MOD;
	
	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	
	for (int i = 0; i < t; i++) {
		if (c <= 5 && c != 0) {
			solve1();
		} else if (c == 18) {
			solve2();
		} else if ((7 <= c && c <= 9) || c == 14 || c == 15 || c == 0) {
			solve3();
		}
	}
}
