#include <bits/stdc++.h>
using namespace std ;
int t , n , m , ans ;
int p[8005] ;
int minn[8005] ;
vector<int> s[8005] ;

void dfs ( int index , int depth )
{
    if ( depth == m )
    {
        minn[index] = minn[p[index]] ++ ;
        if ( minn[index] == 0 ) ans += 1 ;
        return ;
    }
    for ( int i : s[index] )
    {
        dfs(i,depth+1);
    }
    minn[p[index]] = max(minn[p[index]],minn[index]+1);
    ans += minn[index] +1 ;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while ( t -- )
    {
        ans = 0 ;
        memset(minn,0,sizeof(minn));
        scanf("%d%d",&n,&m);
        if ( m == 1 )
        {
            cout << n+1 << endl ;
            continue ;
        }
        if ( m == n-1 )
        {
            cout << (n+1)*n/2 << endl ;
            continue ;
        }
        for ( int i = 0 ; i < 8005 ; i ++ ) s[i].clear() ;
        for ( int i = 2 ; i < n+1 ; i ++ )
        {
            scanf("%d",&p[i]);
            s[p[i]].push_back(i);
        }
        dfs(1,0);
        printf("%d\n",ans);
    }
    fclose(stdin);
    fclose(stdout);
    return 0 ;
}
