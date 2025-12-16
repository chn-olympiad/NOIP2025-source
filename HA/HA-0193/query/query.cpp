#include<bits/stdc++.h>
using namespace std ;

typedef long long LL ;
const int N = 1e5+100 ;

int n , a[N] , Q ;
LL s[N] , st[18][N] ;
int Lg2[N] ;
void make_st()
{
	for(int i = 0 ; i <= 17 ; i ++ ) {
		if( i == 0 ) {
			for(int j = 1 ; j <= n ; j ++ ) {
				if( j != 1 ) Lg2[j] = Lg2[j>>1]+1 ;
				st[i][j] = s[j] ;
			}
		}
		else {
			for(int j = 1 ; j <= n-(1<<i)+1 ; j ++ ) {
				st[i][j] = max( st[i-1][j] , st[i-1][j+(1<<(i-1))] ) ;
			}
		}
	}
}
LL query( int l , int r )
{
	if( l > r ) return -1e18 ;
	int k = Lg2[r-l+1] ;
	return max( st[k][l] , st[k][r-(1<<k)+1] ) ; 
}
typedef unsigned long long ull ;
void solve( int L , int R ) 
{
	ull ans = 0 ;
	for(int i = 1 ; i <= n ; i ++ ) {
		LL Max = -1e18 ;
		for(int l = max(1,i-R+1) ; l <= max(i-L+1,1) ; l ++ ) {
			int lx = min(n+1,l+L-1) , rx = min(n,l+R-1) ;
			Max = max( Max , query(lx,rx)-s[l-1] ) ;
//			printf(" %lld %lld\n" , query(lx,rx) , s[l-1] ) ;
		}
//		printf("i=%d , %lld\n" ,i,Max) ;
		ans ^= (ull)(Max)*i ;
	}
	printf("%llu\n" , ans ) ;
}

int main()
{
	freopen("query.in","r",stdin) ;
	freopen("query.out","w",stdout) ;
	scanf("%d" , &n ) ;
	for(int i = 1 ; i <= n ; i ++ ) scanf("%d" , &a[i] ) , s[i] = s[i-1]+a[i] ;
	make_st() ;
	scanf("%d" , &Q ) ;
	int l , r ;
	while( Q -- ) {
		scanf("%d%d" , &l , &r ) ;
		solve(l,r) ;
	}
	return 0 ;
 } 
