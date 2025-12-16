#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<int , int> PII ;
const int MAXN = 1e5 + 10 ;

int n , mc = 2e9 + 10 ;
LL m , ans ;
LL qz[MAXN] ;
PII cdy[MAXN] ;

int main()
{
    freopen("candy.in" , "r" , stdin) ;
    freopen("candy.out" , "w" , stdout) ;
    cin >> n >> m ;
    for(int i = 1 ; i <= n ; ++ i)
    {
         cin >> cdy[i].first >> cdy[i].second ;
         mc = min(mc , cdy[i].first + cdy[i].second) ;
    }
    sort(cdy + 1 , cdy + n + 1) ;
    for(int i = 1 ; i <= n ; ++ i)
        qz[i] = qz[i - 1] + cdy[i].first ;
    for(int i = 0 ; i <= n ; ++ i)
    {
        if(qz[i] > m) break ;
        ans = max(ans , 2 * (m - qz[i]) / mc + i) ;
    }
    cout << ans << endl ;
    return 0 ;
}
