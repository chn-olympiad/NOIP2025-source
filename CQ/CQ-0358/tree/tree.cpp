#include <bits/stdc++.h>

#ifndef CRT
#define endl '\n'
#endif

using namespace std ;

typedef long long ll ;
typedef unsigned long long ull ;
typedef long double ld ;

const ll N = 8005 ;

ll T , n , m , fa [N] ;

ll b [N] ;

ll dep [N] , siz [N] , hson [N] , is_h [N] , top [N] , w [N] ;

vector <ll> edge [N] ;

void dfs1 ( ll now )
{
    siz [now] = 1 ;
    for ( auto nxt : edge [now] )
    {
        dfs1 ( nxt ) ;
        siz [now] += siz [nxt] ;
        if ( siz [nxt] > siz [hson [now]] )
        {
            hson [now] = nxt ;
        }
    }
    // is_h [hson [now]] = 1 ;
}

void dfs2 ( ll now , ll tp )
{
//    is_h [now] = 1 ;
	top [now] = tp ;
    if ( hson [now] )
    {
        dfs2 ( hson [now] , tp ) ;
    }
    for ( auto nxt : edge [now] )
    {
    	if ( nxt != hson [now] )
    	{
    		dfs2 ( nxt , nxt ) ;
		}
	}
	if ( top [now] == 1 )
	{
		w [now] ++ ; 
		if ( now != 1 )
		{
			w [fa [now]] += w [now] ;
		}
	}
	else if ( siz [now] == 1 )
	{
		if ( dep [fa [top [now]]] * ( dep [now] - dep [fa [top [now]]] ) >= ( dep [now] - dep [fa [top [now]]] ) * ( dep [now] - dep [fa [top [now]]] + 1 ) / 2 )
		{
			w [fa [top [now]]] += ( dep [now] - dep [fa [top [now]]] ) ;
		}
		else
		{
			w [now] = 1 ;
			while ( now != top [now] )
			{
				w [fa [now]] = w [now] + 1 ;
				now = fa [now] ;
			}
		}
	}
}

void solve ()
{
    cin >> n >> m ;
    edge [1].clear () ;
    fa [1] = 1 ;
    w [1] = 0;
    for ( ll i = 2 ; i <= n ; i ++ )
    {
        cin >> fa [i] ;
        dep [i] = dep [fa [i]] + 1 ;
        is_h [i] = 0 , siz [i] = 0 ;
        w [i] = 0 ;
        edge [i].clear () ;
        edge [fa [i]].emplace_back ( i ) ;
    }
    dfs1 ( 1 ) ;
    dfs2 ( 1 , 1 ) ;
    ll ans = 0 ;
    for ( ll i = 1 ; i <= n ; i ++ )
    {
    	ans += w [i] ;
//    	cerr << i << " " << w [i] << endl ;
//        if ( is_h [i] )
//        {
//            ans += siz [i] ;
//            cerr << i << " " << siz [i] << endl ;
//        }
    }
    cout << ans << endl ;
}

int main ()
{
#ifndef CRT
    freopen ( "tree.in" , "r" , stdin ) ;
    freopen ( "tree.out" , "w" , stdout ) ;
#endif
    ios::sync_with_stdio ( 0 ) ;
    cin.tie ( 0 ) ;
    cout.tie ( 0 ) ;
    cin >> T ;
    while ( T -- )
    {
    	solve () ;
	}
    return 0 ;
}
