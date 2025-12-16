#include<bits/stdc++.h>
#define int long long
using namespace std ;

    const int MAXN = 1e5+10 ;
    int n , m ;
    int x[MAXN] ;
    int cnt = -1 ;
    int ans ;

signed main()
{
    freopen("candy.in","r",stdin) ;
    freopen("candy.out","w",stdout) ;
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    cout.tie(0) ;
    cin >> n >> m ;
    for(int i=1;i<=n;i++)
    {
        int y ;
        cin >> x[i] >> y ;
        if ( cnt == -1 )
        {
            cnt = x[i] + y ;
        }
        else if(cnt > x[i]+y)
        {
            cnt = x[i]+y ;
        }
    }
    ans = m/cnt ;
    ans *= 2 ;
    m%=cnt ;
    sort(x+1,x+1+n) ;
    int i=1 ;
    while(i+1<=n&&cnt>=x[i]+x[i+1])
    {
        m += cnt ;
        m = m - x[i] - x[i+1] ;
        i+=2 ;
    }
    ans += (m/cnt)*2 ;
    m %= cnt ;
    while(i<=n&&m>=x[i])
    {
        m -= x[i] ;
        i++ ;
        ans++ ;
    }
    cout << ans << endl ;
    return 0 ;
}
