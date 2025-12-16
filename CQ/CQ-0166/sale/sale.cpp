#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define spc putchar(' ')
#define ent putchar('\n')

ll read() {
	ll k = 0 ; bool flag = true ;
	char cap = getchar() ;
	while('0' > cap || cap > '9') { flag = cap != '-' ; cap = getchar() ; }
	while('0' <= cap && cap <= '9') { k = (k << 1) + (k << 3) + cap - '0' ; cap = getchar() ; }
	return flag ? k : -k ;
}

void output(ll k) {
	if(k < 0) {
		putchar('-') ;
		output(- k) ;
	}
	else {
		int cap = k % 10 ; k /= 10 ;
		if(k) output(k) ;
		putchar(cap + '0') ;
	}
}

ll max(ll a, ll b) { return a > b ? a : b ; }
ll min(ll a, ll b) { return a < b ? a : b ; }

const ll mod = 998244353 ;
const int maxn = 5e3 + 1 ;
ll C[maxn][maxn], ans ;
int n, m, a[maxn] ;
int c1[maxn], c2[maxn] ;

void init() {
	for(int i=0 ; i<maxn ; i++) {
		C[i][0] = 1 ;
		for(int j=1 ; j<=i ; j++) C[i][j] = C[i - 1][j - 1] + C[i - 1][j] ;
	}
} 

void Solve() {
	n = read(), m = read(), ans = 0 ;
	for(int i=1 ; i<=n ; i++) a[i] = read() ;
	if(m == (n << 1) - 1) {
		ans = 1 ;
		for(int i=1 ; i<=n ; i++) ans = (ans << 1) % mod ;
		output(ans), ent ;
		return ;
	}
	if(m == (n << 1) - 2) {
		std::sort(a + 1, a + n + 1) ;
		ans = 1 ;
		for(int i=1 ; i<=n ; i++) ans = (ans << 1) % mod ;
		if((a[1] << 1) > a[2] && a[1] < a[2]) -- ans ;
		output(ans), ent ;
		return ;
	}
	if(n <= 15) {
		std::sort(a + 1, a + n + 1) ;
		for(int i=0 ; i<(1<<n) ; i++) {
			int num = i, cnt = 0, t1 = 0, t2 = 0, tot = 0 ;
			while(num) {
				cnt += num & 1 ;
				if(num & 1) c1[++ t1] = ++ tot ;
				else c2[++ t2] = ++ tot ; 
				num >>= 1 ;
			}
			for(int j=tot+1 ; j<=n ; j++) c2[++ t2] = j ;
			if(cnt + n <= m) ++ ans ;
			else {
				int mm = m ;
				while(mm) {
					if(t2) {
						if(t1) {
							if((a[c2[t2]] << 1) > a[c1[t1]]) -- mm, -- t2 ;
							else if(mm >= 2) mm -= 2, -- t1 ;
							else break ;
						}
						else -- mm, -- t2 ;
					}
					else if(mm >= 2) mm -= 2, -- t1 ;
					else break ;
				}
				if(! mm && a[c2[t2 + 1]] + a[c2[t2 + 2]] >= a[c1[t1]]) ++ ans ;
				if(mm && a[c2[t2 + 1]] >= a[c1[t1]]) ++ ans ;
			}
		}
		output(ans), ent ;
		return ;
	}
	if(m == 2) {
		ans = 1 ; ll res = 0 ;
		for(int i=1 ; i<=n ; i++) ans = (ans << 1) % mod ;
		std::sort(a + 1, a + n + 1) ;
		for(int i=1 ; i<=n ; i++) {
			if(a[i] < a[n] && (a[i] << 1) > a[n]) ++ res ;
		}
		for(int i=1 ; i<=n ; i++) {
			for(int j=i+1 ; j<=n ; j++) {
				if(j == n) continue ;
				else if(a[i] + a[j] < a[n] && (max(a[i], a[j]) << 1) > a[n]) ++ res ;
			}
		}
		output((ans - res % mod + mod) % mod), ent ;
		return ;
	}
}

signed main() {
	freopen("sale.in", "r", stdin) ;
	freopen("sale.out", "w", stdout) ; 
	int _c = read(), _ = read() ;
	while(_ --) Solve() ;
	return 0 ; 
}
