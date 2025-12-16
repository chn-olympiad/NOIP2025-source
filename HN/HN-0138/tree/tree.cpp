//jia le www
//白白浪费2h
#include<bits/stdc++.h>
using namespace std;
const int N = 8005 ;
int n , m , fa[N] , ans[N] , fans = 0 ;
vector < int > a[N] ;
void change( int id , int x )
{
    while( id )
    {
        if( ans[id] == x ) ans[id] ++ ;
        id = fa[id] ;
    }
}
void dfs( int x , int deep )
{
    for( int i = 0 ; i < a[x].size() ; i ++ )
    {
        dfs( a[x][i] , deep+1 ) ;
    }
    int g2 = 0 , id , gn , maxx = -1 ;
    for( int i = 0 ; i <= m-deep+2 ; i ++ )
    {
        id = x , gn = 0 ;
        while( id )
        {
            if( ans[id] == ans[x]+i ) gn ++ ;
            id = fa[id] ;
        }
        if( gn >= g2 ) g2 = gn , maxx = i ;
    }
    change( x , ans[x]+maxx ) ;
    fans += g2 ;
}
int main(){
    freopen( "tree.in" , "r" , stdin ) ;
    freopen( "tree.out" , "w" , stdout ) ;
    ios::sync_with_stdio(0);cin.tie(0);
    int T ;
    cin >> T ;
    while( T -- )
    {
        cin >> n >> m ;
        int x ;
        for( int i = 1 ; i <= n ; i ++ ) a[i].clear() ;
        memset( ans , 0 , sizeof( ans ) ) ;
        memset( fa , 0 , sizeof( fa ) ) ;
        for( int i = 2 ; i <= n ; i ++ )
        {
            cin >> x ;
            fa[i] = x ;
            a[x].push_back( i ) ;
        }
        dfs( 1 , 0 ) ;
        cout << fans << "\n" ;
        fans = 0 ;
    }
    return 0;
}
/*
窝要整活
活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活
活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活
活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活活
*/