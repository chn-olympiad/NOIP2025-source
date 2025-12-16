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

void output(ull k) {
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

const int maxn = 5e4 + 1 ;
int n, q ;
int a[maxn] ;
ll sum[maxn] ;
ll ans[maxn] ;
ull as ;

signed main() {
	freopen("query.in", "r", stdin) ;
	freopen("query.out", "w", stdout) ;
	n = read() ;
	for(int i=1 ; i<=n ; i++) a[i] = read(), sum[i] = sum[i - 1] + a[i] ;
	q = read() ;
	while(q --) {
		for(int i=1 ; i<=n ; i++) ans[i] = -1e18 ;
		as = 0 ;
		int l = read(), r = read() ;
		for(int i=1 ; i<=n ; i++) {
			for(int len=l ; len<=r&&i+len-1<=n ; len++) {
				for(int j=i ; j<i+len ; j++) {
					ans[j] = max(ans[j], sum[i+len-1] - sum[i - 1]) ;
				}
			}
		}
		for(int i=1 ; i<=n ; i++) as ^= (ull)ans[i] * i ;
		output(as), ent ;
	}
	return 0 ;
}
