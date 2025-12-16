#include<bits/stdc++.h>
using namespace std ;

typedef long long LL ;
const int N = 5010 , inf = 0xcfcfcfcf;

int n , m , p[N] ;
vector<int> E[N] ;
//猜??一个子树要么全用来凑，要么自己取最优值 
int f[N][N] , h[N] , sz[N] ;//当前x子树mex为k，最大价值
int g[N][N] , tmp[N][N] ;
void dfs( int x , int fa )
{
	for(int t : E[x] ) {
		if( t == fa ) continue ;
		dfs(t,x) ;
	}
	h[x] = 0 ; sz[x] = 0 ;
	int Max = 0 ; 
	g[0][0] = 0 ;
	for(int t : E[x] ) {
		if( t == fa ) continue ;
		for(int j = 0 ; j <= Max+1 ; j ++ ) {
			for(int s1 = 0 ; s1 <= sz[x] ; s1 ++ ) {
				//钦定用来凑
				tmp[j][s1+sz[t]] = max( tmp[j][s1+sz[t]] , g[j][s1] ) ; 
				//钦定自己取 
				for(int k = 0 ; k <= sz[t]+1 ; k ++ ) {
					tmp[max(j,k)][s1] = max( tmp[max(j,k)][s1] , g[j][s1]+f[t][k] ) ;
				}
			}
		}
		Max = max( Max , sz[t] ) ;
		sz[x] += sz[t] ;
//		printf(" Merge %d to %d\n" , t , x ) ;
		for(int j = 0 ; j <= Max+1 ; j ++ ) {
			for(int s1 = 0 ; s1 <= sz[x] ; s1 ++ ) {
				g[j][s1] = tmp[j][s1] , tmp[j][s1] = inf ;
//				printf(" g[%d][%d][%d] = %d , g[%d][%d][%d] = %d \n",j,s1,0,g[j][s1][0],j,s1,1,g[j][s1][1] ) ;
			}
		}
		h[x] = max( h[x] , h[t]+1 ) ;
	}
	//考虑根x
//	printf("At %d\n" , x ) ;
	for(int j = 0 ; j <= Max+1 ; j ++ ) {
		for(int s1 = 0 ; s1 <= sz[x] ; s1 ++ ) {
//			printf(" j=%d , s1=%d , val=%d\n" , j,s1,max(g[j][s1][0],g[j][s1][1])+j+s1+1 ) ;
			f[x][j+s1+1] = max( f[x][j+s1+1] , g[j][s1]+j+s1+1 ) ;
			g[j][s1] = inf ;
		}
	}
	sz[x] ++ ;
//	for(int j = 0 ; j <= sz[x] ; j ++ ) {
//		printf(" f[%d] = %d\n" , j , f[x][j] ) ;
//	}
}
void solve()
{
	scanf("%d%d" , &n , &m ) ;
	int y ;
	for(int i = 2 ; i <= n ; i ++ ) {
		scanf("%d" , &y ) ;
		E[y].push_back(i) ;
	}
	dfs(1,0) ;
	int ans = 0 ;
	for(int i = 0 ; i <= n+1 ; i ++ ) {
		ans = max( ans , f[1][i] ) ;
	}
	printf("%d\n" , ans ) ;
	memset( f , 0xcf , sizeof f ) ;
	memset( g , 0xcf , sizeof g ) ;
	memset( tmp , 0xcf , sizeof tmp ) ;
	for(int i = 1 ; i <= n ; i ++ ) E[i].clear() ;
}

int main()
{
	freopen("tree.in","r",stdin) ;
	freopen("tree.out","w",stdout) ;
	int t ;
	memset( f , 0xcf , sizeof f ) ;
	memset( g , 0xcf , sizeof g ) ;
	memset( tmp , 0xcf , sizeof tmp ) ;
	scanf("%d" , &t ) ;
	while( t -- ) solve() ;
	return 0 ;
 } 
