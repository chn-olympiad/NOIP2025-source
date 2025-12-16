#include<bits/stdc++.h>

using namespace std;

void init()
{
    freopen( "tree.in" , "r" , stdin );
    freopen( "tree.out",  "w" , stdout );
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}

int q;
int m , n , sum , ans;
vector < int > t[5010];
int a[5010];

inline set < int > dfs2( int x )
{
    set < int > ret;
    ret.insert( a[x] );
    int mex = 0;
    for ( auto &u : t[x] )
        for ( auto &i : dfs2(u) )
            ret.insert(i);
    
    for ( auto &i : ret )
        if ( i == mex )
            mex++;
        else break;
    sum += mex;
    return ret;
}

inline void dfs1( int x )
{
    // cout << x << endl;
    if ( x == n + 1 )
    {
        sum = 0;
        dfs2(1);
        ans = max( sum , ans );
        return ;
    }
    for ( int i = 0 ; i < n ; i++ )
    {
        a[x] = i;
        dfs1( x + 1 );
    }
}

int main()
{
    init();
    cin >> q;
    while ( q-- )
    {
        cin >> n >> m;
        for ( int i = 2 ; i <= n ; i++ )
        {
            int p;
            cin >> p;
            t[p].push_back(i);
        }
        
        dfs1(1);

        cout << ans << endl;
    }
    return 0;
}