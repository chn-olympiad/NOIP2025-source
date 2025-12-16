#include<bits/stdc++.h>
using namespace std ;

typedef long long LL ;
const int N = 5100 , mod = 998244353 ;

int ID , t ;

int n , m ;
LL a[N] , c[N] , pw[N] , C[N][N] ;
inline LL CC( int n , int m )
{
	if( n<0 || m<0 || n<m ) return 0 ;
	return C[n][m] ;
}
void solve()
{
	scanf("%d%d" , &n , &m ) ;
	for(int i = 1 ; i <= n ; i ++ ) {
		scanf("%lld" , &a[i] ) ; 
	}
	sort(a+1,a+n+1) ; reverse(a+1,a+n+1) ; a[n+1] = 0 ;
	LL ans = 0 ;
	for(int i = 1 ; i <= n ; i ++ ) {
		LL b = a[i] ;
		int id = n+1 ;
		for(int j = 1 ; j <= n ; j ++ ) {
			if( 2*a[j]<=b ) {
				id = j ; break ;
			}
		}
//		printf("[%d,%d]  [%d,%d]\n" , 1,id-1,id,n+1) ;
		int ned = 0 ;
		int c1 = 0 , c2 = 0 ;
		for(int p = 1 ; p <= id-1 ; p ++ ) {
			if( p == i ) continue ;
			if( a[p]>b||(a[p]==b&&p<i) ) c1 ++ ;
			else c2 ++ ; 
		}
		for(int k = id-1 , j = id ; k >= 1 ; k -- ) {
			while( j<=n && a[k]+a[j]>=b ) j ++ ;
			//不合法j为后缀
			if( a[k]+a[j]>=b ) break ;
			if( k == i ) continue ;
//			printf(" k=%d , j=%d\n" ,k,j) ;
			if( a[k]>b||(a[k]==b&&k<i) ) c1 -- ;
			else c2 -- ; 
//			printf(" c1=%d,c2=%d\n" , c1,c2 ) ;
			ans = ( ans + pw[n+1-j]*CC(c1+c2,c1+m-1-2*ned-1-2*c1)%mod ) %mod ;
//			for(int x = 0 ; x <= c1 ; x ++ ) {
//				int r = m-1-2*ned-x-1-2*(c1-x) ;
//				if( 0 <= r && r <= c2 ) {//补r个1 
//					ans = ( ans + pw[n+1-j]*C[c1][x]%mod*C[c2][r]%mod ) % mod ;
//				}
//			}
			if( a[k]>b||(a[k]==b&&k<i) ) ned ++ ;
		}
	}
	printf("%lld\n" , (pw[n]-ans+mod)%mod ) ;
}

int main()
{
	freopen("sale.in","r",stdin) ;
	freopen("sale.out","w",stdout) ;
	scanf("%d%d" , &ID , &t ) ;
	pw[0] = 1 ; C[0][0] = 1 ;
	for(int i = 1 ; i <= 5000 ; i ++ ) {
		pw[i] = pw[i-1]*2%mod ;
		C[i][0] = 1 ;
		for(int j = 1 ; j <= i ; j ++ ) {
			C[i][j] = (C[i-1][j]+C[i-1][j-1])%mod ; 
		}
	}
	while( t -- ) {
		solve() ;
	}
	return 0 ;
 } 
