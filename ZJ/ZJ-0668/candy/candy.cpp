#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 100005;
int n , m , mn = -1 , x[N] , y[N]; 

signed main()
{
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    scanf("%lld %lld" , &n , &m);
    for(int i = 1 ; i <= n ; i++)
    {
        scanf("%lld %lld" , &x[i] , &y[i]);
        mn = (~mn ? min(mn , x[i] + y[i]) : x[i] + y[i]);
    }
    sort(x + 1 , x + n + 1);
    int ans = m / mn * 2 , sum = 0;
    for(int i = 1 ; i <= n ; i++)
    {
        sum += x[i];
        ans = max(ans , (m - sum) / mn * 2 + i);
    }
    printf("%lld\n" , ans);
    return 0;
}