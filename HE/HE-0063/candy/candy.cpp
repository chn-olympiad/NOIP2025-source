#include "bits/stdc++.h"
#define f(i ,m ,n ,x) for (int i = (m) ; i <= (n) ; i += (x))
#define int __int128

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

const signed N = 2e5 + 25 ;
int n ,m ,x[N] ,y[N] ,p[N] ,q[N] ; 

auto min = [] (int a ,int b) -> int <% return a < b ? a : b ;%> ;

signed main (void) {
	freopen ("candy.in" ,"r" ,stdin) ;
	freopen ("candy.out" ,"w" ,stdout) ;
	Read (n ,m) ; f (i ,1 ,n ,1) Read (x[i] ,y[i]) ;
	f (i ,1 ,n ,1) p[i] = q[i] = i ;
	std :: sort (p + 1 ,p + n + 1 ,[] (int a ,int b) -> bool 
	<% return x[a] + y[a] < x[b] + y[b] ;%>) ;
	int num = p[1] ,ans = 0 ,lim = m / min (x[num] ,y[num]) ;
	int l = 1 ,r = lim ;
	while (l <= r) {
		int mid = l + r >> 1 ;
		int cnt = mid >> 1 ;
		if (x[num] * (mid - cnt) + y[num] * cnt <= m) l = (ans = mid) + 1 ;
		else r = mid - 1 ;
	} 
	//std :: cerr << static_cast < signed > (ans) << '\n' ;
	std :: sort (q + 1 ,q + n + 1 ,[] (int a ,int b) -> bool
	<% return x[a] < x[b] ;%>) ;
	int flag = 0 ;
	int sum = 0 ; f (i ,1 ,n ,1) {
		if (q[i] == num) <% flag = 1 ; continue ;%>
		sum += x[q[i]] ;
		if (sum > m) break ;
		l = 1 ,r = lim ; int res = 0 ;
		while (l <= r) {
			int mid = l + r >> 1 ;
			int cnt = mid >> 1 ;
			if (x[num] * (mid - cnt) + y[num] * cnt <= m - sum) l = (res = mid) + 1 ;
			else r = mid - 1 ;
		} 
		//std :: cerr << (signed)res << ' ' << (signed)q[i] << '\n' ;
		if (res + i - flag > ans) ans = res + i - flag ;
	} std :: cout << static_cast < long long > (ans) << '\n' ;
	return 0 ;
}
