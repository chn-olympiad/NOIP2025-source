#include<bits/stdc++.h>
using namespace std;


typedef long long ll;

ll getInt() {
	ll s = 0, f = 1;
	char c = getchar();
	
	while(!isdigit(c)) {
		if (c == '-') f = -1;
		c = getchar();
	} 
	
	while(isdigit(c)) {
		s = s * 10 + c - '0';
		c = getchar();
	}
	
	return s * f;
}

const int N = 1e5 + 10;
const int mod = 998244353;
ll n, m;
ll ans;

ll price[N]; 

ll two[N], cnt_two, one[N], cnt_one;

void dfs(ll x) {
	if (x == n + 1) {
		ll t = m, c1 = cnt_one, c2 = cnt_two;
		for (int i = 1; i <= n; ++i) {
			if (one[c1] > two[c2] && t >= 1) {
				--c1;
				t -= 1;
			} else if (two[c2] >= one[c1] && t >= 2) {
				--c2;
				t -= 2;
			} else {
				break;
			}
		}
		
		if (t == 1 && c1 < cnt_one && one[c1] + one[c1 + 1] < 2 * two[c2]) return;
		++ans;
		return;
	}
	
	one[++cnt_one] = price[x];
	dfs(x + 1);
	one[cnt_one--] = 0;
	two[++cnt_two] = price[x] / 2; 
	dfs(x + 1);
	two[cnt_two--] = 0;
}


void work() {
	n = getInt();
	m = getInt();
	ans = 0;
	
	for (int i = 1; i <= n; ++i) {
		price[i] = getInt() * 2;
	} 
	
	sort(price + 1, price + n + 1);
	
	dfs(1);
	
	cout << ans << endl;
}

ll kpow(ll x, ll p) {
	if (p == 0) return 1;
	ll t = kpow(x, p / 2);
	return t * t % mod * (p % 2 == 0 ? 1 : x) % mod;
}

ll calc(ll m, ll n) {
	ll res = 1;
	for (int i = m; i >= m - n + 1; --i) {
		res *= i;
	} 
	for (int i = 1; i <= n; ++i) {
		res /= i;
	}
	return res;
}

void work2() {
	n = getInt();
	m = getInt();
	ans = kpow(2, n);
	
	for (int i = 1; i <= n; ++i) {
		price[i] = getInt() * 2;
	} 
	
	sort(price + 1, price + n + 1);
	
	for (int i = 1; i <= n; ++i) {// ÖÐµã
		ll t = price[i] / 2, pos = 0;
		for (int j = 1; j < i; ++j) {
			if (price[j] > t && price[j - 1] <= t) {
				pos = j;
				break;
			}	
		}
		
		if (pos == 0) continue;
		
		ll l = pos - 1;
		
		for (int j = pos; j < i; ++j) {
			while (l >= 0 && price[l] + price[j] >= 2 * t) {
				--l;
			}
			if (l < 0) break;
			
			// [0, i - j - 1], [n - i, 2 * (n - i)]
			
			/*
			0 = m - 2 - y -> y = m - 2
			i - j - 1 = m - 2 - y -> y = m - i + j - 1
			*/
			
			ll num_l = i - j - 1, num_r = n - i;
			
			ll up_bound = min(ll(i - j - 1), m - 2 - n + i);
			ll low_bound = max(0ll, m - 2 - 2 * n + 2 * i);
	
			for (int k = low_bound; k <= up_bound; ++k) {
//				cout << m - 2 - k << " " << num_r << endl;
				ans = (ans - (l + 1) * calc(num_l, k) % mod * calc(num_r,(m - 2 - k) - num_r) % mod + mod) % mod;
			} 
		}
	}
	
	cout << ans << endl;
	
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ll c, t;
	c = getInt();
	t = getInt();
			
	if (c <= 5) {
		while (t--) {
			work();
		}	
	}
	
	if (c > 5) {
		while (t--) {
			work2();
		}
	}
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
