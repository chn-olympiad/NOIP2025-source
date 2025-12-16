#include <bits/stdc++.h>

#ifndef CRT
#define endl '\n'
#endif

using namespace std ;

typedef long long ll ;
typedef unsigned long long ull ;
typedef long double ld ;

const ll N = 1e5 + 5 ;

ll n , m , x [N] , y [N] ;

ll z [N] ;

int main ()
{
#ifndef CRT
    freopen ( "candy.in" , "r" , stdin ) ;
    freopen ( "candy.out" , "w" , stdout ) ;
#endif
    ios::sync_with_stdio ( 0 ) ;
    cin.tie ( 0 ) ;
    cout.tie ( 0 ) ;
    cin >> n >> m ;
    for ( ll i = 1 ; i <= n ; i ++ )
    {
        cin >> x [i] >> y [i] ;
        z [i] = x [i] + y [i] ;
    }
    ll mini = 1 ;
    for ( ll i = 2 ; i <= n ; i ++ )
    {
        if ( z [mini] > z [i] )
        {
            mini = i ;
        }
    }
    sort ( x + 1 , x + 1 + n ) ;
    ll ans = 0 ;
    for ( ll i = 0 , t = 0 ; i <= n ; i ++ )
    {
        t += x [i] ;
        ll now = i + ( m - t ) / z [mini] * 2 ;
        ans = max ( ans , now ) ;
    }
    cout << ans << endl ;
    return 0 ;
}

/*
开题。

让我烧烤 T1。

这跟之前模拟赛的一道题很像啊。

注意到糖果的购买可以分为两种，一种是每次买两个，买无限次，另外一种是买一个，每种只能买一次。

首先肯定不能只用背包，会炸。

注意到无限背包的部分能怎么优化呢？我们显然优先买 $x_i+y_i$ 最小的。

好了现在变成 $n$ 个 0/1 和一个无限的了，但是可以拆成两部分做。

哇这最好是背包，注意到和无限的部分一样，选价格大的显然不优，贪心一下做完了。

不好 T2 是计数，要死了。


*/
