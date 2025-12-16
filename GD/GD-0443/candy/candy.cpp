#include <bits/stdc++.h>
#define N 100005
#define ll long long
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;

int n;
ll m , x[N];

int main(){
	freopen( "candy.in" , "r" , stdin );
	freopen( "candy.out" , "w" , stdout );
	scanf("%d%lld", &n , &m );
	ll y , minn=INF;
	for( int i=1; i <= n; ++i ){
		scanf("%lld%lld", x+i , &y );
		minn = min( minn , x[i]+y );
	}
	stable_sort( x+1 , x+n+1 );
	ll rest = m%minn;
	ll ans = (m/minn)*2;
	ll res = ans;
	for( int i=1; i <= n; ++i ){
		if( rest >= x[i] ){
			rest -= x[i];
			++ res;
			ans = max( res , ans );
		}
		else{
			res -= 2;
			rest += minn;
			if( rest >= x[i] ){
				rest -= x[i];
				++ res;
				ans = max( res , ans );
			}
			else break;
		}
	}
	printf("%lld", ans );
}
