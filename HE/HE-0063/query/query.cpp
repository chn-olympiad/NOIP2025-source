#include "bits/stdc++.h"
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

const int N = 5e4 + 25 ;
int n ,a[N] ,lg[50] ,*max[N][33] ,sum[N] ,max2[N][33] ;

int main (void) {
	//std :: cerr << system ("fc query.out query5.ans") << '\n' ;
	freopen ("query.in" ,"r" ,stdin) ;
	freopen ("query.out" ,"w" ,stdout) ;
	memset (max2 ,-0x3f ,sizeof max2) ;
	f (i ,2 ,32 ,1) lg[i] = lg[i >> 1] + 1 ;
	Read (n) ; f (i ,1 ,n ,1) Read (a[i]) ,sum[i] = sum[i - 1] + a[i] ;
	f (i ,1 ,n ,1) f (j ,1 ,32 ,1) max[i][j] = new int [j + 1] ;
	f (len ,1 ,32 ,1) f (l ,1 ,n - len + 1 ,1) {
		int r = l + len - 1 ;
		f (j ,l ,r ,1) max2[j][len] = std :: max (max2[j][len] ,sum[r] - sum[l - 1]) ;
	} f (i ,1 ,n ,1) f (l ,1 ,32 ,1) {
		int max = -0x3f3f3f3f ;
		f (r ,l ,32 ,1) {
			max = std :: max (max ,max2[i][r]) ;
			::max[i][r][l] = max ;
		}
	} int q ; Read (q) ; while (q--) {
		int l ,r ; Read (l ,r) ;
		unsigned long long ans = 0 ;
		f (i ,1 ,n ,1) {
			unsigned long long x = max[i][r][l] ;
			x *= i ,ans ^= x ;
		} std :: cout << ans << '\n' ;
	}
	return 0 ;
}
