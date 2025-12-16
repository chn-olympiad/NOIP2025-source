#include <iostream>
#include <algorithm>
#include <vector>

#define ll long long
#define maxn 10007
#define M 998244353

using namespace std;

ll T , n , m ,  fa[maxn] , f[8007][57][57] , dep[maxn] , g[367][367][367];
vector< int >v[maxn];

void dfs( int k )
{
    dep[k] = dep[fa[k]] + 1;
    for( int i = 0 ; i < v[k].size() ; ++i ) dfs( v[k][i] );
    for( int i = 0 ; i <= m ; ++i ) {
        for( int j = 0 ; j <= m ; ++j ) {
            ll sum =0 ;
            for( int l = 0 ; l < v[k].size() ; ++l ) {
                sum += f[v[k][l]][max( i , j )][1];
            }
            for( int l = 0 ; l < v[k].size() ; ++l ) {
                f[k][i][j] = max( f[k][i][j] , sum - f[v[k][l]][max( i , j )][1] + f[v[k][l]][max( i , j + 1 )][j + 1] );
            }
            f[k][i][j] += i;
        }
    }
}

void dfs2( int k )
{
    dep[k] = dep[fa[k]] + 1;
    for( int i = 0 ; i < v[k].size() ; ++i ) dfs2( v[k][i] );
    for( int i = 0 ; i <= m ; ++i ) {
        for( int j = 0 ; j <= m ; ++j ) {
            ll sum =0 ;
            for( int l = 0 ; l < v[k].size() ; ++l ) {
                sum += g[v[k][l]][max( i , j )][1];
            }
            for( int l = 0 ; l < v[k].size() ; ++l ) {
                g[k][i][j] = max( g[k][i][j] , sum - g[v[k][l]][max( i , j )][1] + g[v[k][l]][max( i , j + 1 )][j + 1] );
            }
            g[k][i][j] += i;
        }
    }
}

int main()
{
    freopen( "tree.in" , "r" , stdin );
    freopen( "tree.out" , "w" , stdout );
    cin >> T;
    while( T -- ) {
        cin >> n >> m; m += 2;
        for( int i = 2 ;i <= n ; ++i ) {
            cin >> fa[i]; v[fa[i]].push_back( i );
        }
        if( n <= 360 ) {
                dfs2( 1 );
        cout << g[1][1][1] <<"\n";
        for( int i = 1 ; i <= n ; ++i )
            for( int j = 0 ; j<= m ; ++j )
                for( int k = 0 ; k <= m ; ++k )
                    g[i][j][k] = 0;
        for( int i = 1 ; i <= n ; ++i ) {
            v[i].clear();
        }
            continue;
        }
        dfs( 1 );
        cout << f[1][1][1] <<"\n";
        for( int i = 1 ; i <= n ; ++i )
            for( int j = 0 ; j<= m ; ++j )
                for( int k = 0 ; k <= m ; ++k )
                    f[i][j][k] = 0;
        for( int i = 1 ; i <= n ; ++i ) {
            v[i].clear();
        }
        //return 0;
    }

    return 0;
}
