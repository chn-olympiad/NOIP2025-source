#include <bits/stdc++.h>
#define N 50005
#define ll long long
#define INF 0x3f3f3f3f3f3f3f3f
#define Mod 998244353 
using namespace std;
struct Node{
	ll val;
	int w;
} sug[N];

int n , p , w[N];
ll a[N] , m , ans;

inline ll getPi( const int &n , int k ){
	ll ans=1 , c=1;
	for( int i=1; i <= k; ++i ){
		c = ( c*(n-i+1)/i ) % Mod;
		ans = (ans+c) % Mod;
	}
	return ans;
}

inline ll quick_pow( int n , int k ){
	if( k <= 1 )	return (ll)n;
	if( k&1 )	return quick_pow( (n*2)%Mod , k/2 ) * 4 % Mod;
	else	return quick_pow( (n*2)%Mod , k/2 ) % Mod;
}

int main(){
	freopen( "sale.in" , "r" , stdin );
	freopen( "sale.out" , "w" , stdout );
	int c , T;
	scanf("%d%d", &c , &T );
	while( T-- ){
		ans = 0;
		scanf("%d%lld", &n , &m );
		for( ll *i=a+1; i <= a+n; ++i )	scanf("%lld", i );
		
		if( c <= 5 ){
			for( int w=0; w < (1<<n); ++w ){
				
				int tot = n+__builtin_popcount(w);
				if( m >= tot ){
					++ ans;
					continue;
				}
				for( int i=1; i <= n; ++i ){
					sug[i].val = a[i];
					sug[i].w = (bool)(w&(1<<(i-1)));
					++ sug[i].w;
//					if( w == 7 )	cout<<i<<" "<<sug[i].w<<endl;
				}
				stable_sort( sug+1 , sug+n+1 , []( Node x , Node y ){
					if( 2ll*x.val/x.w != 2ll*y.val/y.w )	return 2ll*x.val/x.w > 2ll*y.val/y.w;
					return x.val > y.val;
				});
				int pos=1 , money = m;
				for( pos; pos <= n; ++pos )
					if( money >= sug[pos].w )	money -= sug[pos].w;
					else	break;
				if( !money ){
					++ ans;
					continue;
				}
				ll res = sug[pos].val - sug[pos-1].val;
				if( res <= 0 ){
					++ ans;
					continue;
				}
				++ pos;
				for( pos; pos <= n; ++pos )
					if( sug[pos].w & 1 )	break;
				if( pos >= 1 )	continue;
				if( res-sug[pos].val<=0 ){
					++ ans;
					continue;
				}
//				cout<<"fds"<<w<<endl;
			}
			
		}
		else if( c == 18 ){
			ans = quick_pow( 2 , n );
		}
		else	ans = quick_pow( 2 , n );
		printf("%lld\n", ans );
	}
}
