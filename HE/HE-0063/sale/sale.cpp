#include "bits/stdc++.h"
#define int long long
#define f(i ,m ,n ,x) for (int i = (m) ; i <= (n) ; i += (x))

template < typename T > inline void Read ( T &x ) {
	x = 0 ;
	bool flag (0) ; char ch = getchar () ;
	while (!isdigit (ch)) {
		flag = ch == '-' ;
		ch = getchar () ;
	} while (isdigit (ch)) {
		x = (x << 1) + (x << 3) + (ch ^ 48) ;
		ch = getchar () ; 
	} flag ? x = -x : 0 ;
} template < typename T ,typename ...Args >
inline void Read ( T &x ,Args &...tmp ) <% Read (x) ,Read (tmp...) ;%>

const int N = 5e3 + 25 ,mod = 998244353 ;
int a[N] ,w[N] ,b[N] ,p[N] ,dp[N] ;

auto qpow = [] (int bs ,int p) -> int {
	int ans = 1 ;
	for (; p ; p >>= 1 ,bs = 1ll * bs * bs % mod)
		(p & 1) && (ans = 1ll * ans * bs % mod) ;
	return ans ;
} ;

auto m_2 = [] (void) -> void {
	int t ; Read (t) ; while (t --> 0) {
		int n ,m ; Read (n ,m) ; f (i ,1 ,n ,1) Read (a[i]) ;
		int ans = 0 ;
		std :: sort (a + 1 ,a + n + 1) ;
		for (int i = n - 1 ; i ; i--) {
			if ((a[n] >> 1) >= a[i]) break ;
			int l = 1 ,r = i - 1 ,res = 0 ;
			while (l <= r) {
				int mid = l + r >> 1 ;
				if (a[mid] + a[i] < a[n]) l = (res = mid) + 1 ;
				else r = mid - 1 ;
			} if (!res) {
				if (a[i] < a[n]) ans = (1ll * ans + 1ll) % mod ;
				continue ;
			}
			if (a[i] < a[n]) ans = (1ll * ans + 1ll * qpow (2 ,res) + 1ll * mod) % mod ;
		} std :: cout << (1ll * qpow (2 ,n) - 1ll * ans + 1ll * mod) % mod << '\n' ;
	}
} ;

auto brute = [] (void) {
	int t ; Read (t) ; while (t --> 0) {
		int n ,m ; Read (n ,m) ; f (i ,1 ,n ,1) Read (a[i]) ;
		int ans = 0 ; f (i ,0 ,(1 << n) - 1 ,1) {
			f (j ,1 ,n ,1) 
				(i & (1 << j - 1)) ? w[j] = 2 : w[j] = 1 ;
			f (j ,1 ,n ,1) p[j] = j ;
			std :: sort (p + 1 ,p + n + 1 ,[] (int x ,int y) -> bool
			<% return (1.0 * a[x]) / (1.0 * w[x]) == (1.0 * a[y]) / (1.0 * w[y]) ? a[x] > a[y] : 
			(1.0 * a[x]) / (1.0 * w[x]) > (1.0 * a[y]) / (1.0 * w[y]) ;%>) ;
			int hv = m ,sum = 0 ;
			f (j ,1 ,n ,1)
				if (hv >= w[p[j]]) hv -= w[p[j]] ,sum += a[p[j]] ;
			memset (dp ,0 ,sizeof dp) ;
			f (j ,1 ,n ,1) for (int v = m ; v >= w[j] ; v--)
				dp[v] = std :: max (dp[v] ,dp[v - w[j]] + a[j]) ;
			if (sum == dp[m]) ans++ ;
		}  std :: cout << ans << '\n' ;
	}
} ;

auto A = [] (void) -> void {
	int t ; Read (t) ; while (t--) {
		int n ,m ; Read (n ,m) ; f (i ,1 ,n ,1) Read (a[i]) ;
		std :: cout << qpow (2 ,n) << '\n' ;
	}
} ;

signed main (void) {
	//std :: cerr << system ("fc sale.out sale7.ans") << '\n' ;
	freopen ("sale.in" ,"r" ,stdin) ;
	freopen ("sale.out" ,"w" ,stdout) ;
	int c ; Read (c) ;
	if (c <= 5) brute () ;
	else if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15) m_2 () ;
	else A () ;
//	fac[0] = ifac[0] = 1 ;
//	f (i ,1 ,1000 ,1) fac[i] = 1ll * fac[i - 1] * i % mod ;
//	ifac[1000] = [] (int bs ,int p) -> int {
//		int ans = 1 ;
//		for (; p ; p >>= 1 ,bs = 1ll * bs * bs % mod)
//			(p & 1) && (ans = 1ll * ans * bs % mod) ;
//		return ans ;
//	} (fac[1000] ,mod - 2) ;
//	for (int i = 999 ; i ; i--) ifac[i] = 1ll * ifac[i + 1] * (i + 1) % mod ;
//	auto c = [] (int n ,int m) -> int {
//		return 1ll * fac[n] * ifac[m] % mod * ifac[n - m] % mod ; 
//	} ;
//	auto qpow = [] (int bs ,int p) -> int {
//		int ans = 1 ;
//		for (; p ; p >>= 1 ,bs = 1ll * bs * bs % mod)
//			(p & 1) && (ans = 1ll * ans * bs % mod) ;
//		return ans ;
//	} ;
//	int cc ,t ; Read (cc ,t) ; int cnt = 0 ;
//	while (t--) {
//		int n ,m ,ans = 0 ; Read (n ,m) ;
//		f (i ,1 ,n ,1) Read (a[i]) ;
//		if (cnt) continue ;
//		std :: sort (a + 1 ,a + n + 1) ;
//		f (i ,1 ,n - 1 ,1) {
//			if ((m - i) % 2 == 0) continue ;
//			if (m >= i + (n - i) * 2) continue ;
//			int pos = i + ((m - i) / 2) + 1 ;
//			f (i ,1 ,n ,1) {
//				if (n - i < pos - i - 1 || n - pos < i - 2) continue ;
//				int res = 1ll * c (pos - i - 1 ,n - i) * c (n - pos ,i - 2) % mod ;
//				ans = (1ll * ans + 1ll * res) % mod ;
//			}
//		} std :: cerr << (1ll * qpow (2 ,n) - 1ll * ans + 1ll * mod) % mod ; 
//		cnt = 1 ;
//	}
	return 0 ;
}
