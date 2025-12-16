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

const int maxn = 1e5 + 1 ;
int n, x[maxn], y[maxn], cnt, cur ;
ll m, ans ;
bool flag[maxn] ;
struct Data {
	int val, l, id ;
	bool operator < (const Data &B) const { return (double)val / l < (double)B.val / B.l ; }
} a[maxn << 1], f[maxn], g[maxn] ;

signed main() {
	freopen("candy.in", "r", stdin) ;
	freopen("candy.out", "w", stdout) ;
	n = read(), m = read() ;
	for(int i=1 ; i<=n ; i++) {
		x[i] = read(), y[i] = read() ;
		a[i] = {x[i], 1, i} ;
		a[i + n] = {x[i] + y[i], 2, i} ;
	}
	std::sort(a + 1, a + (n << 1) + 1) ;
	for(int i=1 ; i<=(n<<1) ; i++) {
		if(! m) break ;
		if(a[i].l == 1 && m >= a[i].val) { m -= a[i].val ; ++ ans ; f[++ cnt] = {y[a[i].id], 1, a[i].id} ; flag[a[i].id] = true ; }
		else { ans += m / a[i].val * 2 ; m %= a[i].val ; }
	}
	if(m) {
		std::sort(f + 1, f + cnt + 1) ;
		for(int i=1 ; i<=cnt ; i++) {
			if(m >= f[i].val) {
				++ ans ;
				m -= f[i].val ;
				flag[a[i].id] = false ;
			}
			else break ;
		} cnt = 0 ;
		for(int i=1 ; i<=n ; i++) {
			if(! flag[i]) f[++ cnt] = {x[i] + y[i], 2, i} ;
			else g[++ cur] = {x[i], 1, i} ; 
		}
		std::sort(g + 1, g + cur + 1) ;
		std::sort(f + 1, f + cnt + 1) ;
		for(int i=1 ; i<=cur ; i++) {
			if(m + g[i].val >= f[1].val) {
				++ ans ;
				m += g[i].val - f[1].val ;
			}
		}
	}
	return output(ans), 0 ;
} 
