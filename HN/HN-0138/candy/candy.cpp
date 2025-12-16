#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5 ;
struct node{
    int num , val ;
    double s ;
}a[N];
bool cmp( node a , node b )
{
    return a.val < b.val ;
}
int n , m , x[N] ;
int main(){
    freopen( "candy.in" , "r" , stdin ) ;
    freopen( "candy.out" , "w" , stdout ) ;
    ios::sync_with_stdio(0);cin.tie(0);
    cin >> n >> m ;
    int y , minnum = 2147483647 ;
    for( int i = 1 ; i <= n ; i ++ )
    {
        cin >> x[i] >> y ;
        minnum = min( minnum , x[i]+y ) ;
    }
    sort( x+1 , x+n+1 ) ;
    int ans = (m/minnum)*2 , l = 1 , sum = 0 , con = 0 , maxx = m/minnum ;
    m -= maxx*minnum ;
    while( x[l] <= m ) ans ++ , m -= x[l++] ;
    while( l <= n )
    {
        while( l <= n && sum+x[l] <= m+minnum )
        {
            sum += x[l] ;
            con ++ , l ++ ;
        }
        if( con >= 2 )
        {
            ans += con-2 ;
            m = m+minnum-sum ;
            con = 0 , sum = 0 ;
            maxx -- ;
            if( maxx <= 0 ) break ;
        }
        else break ;
    }
    cout << ans ;
    return 0;
}
//!noip@Nov29,2025:dream
/*
yang li you dian shui , hai hao cuo yi ge
zhi da le yi ge ban xiao shi , bi S hao.
*/