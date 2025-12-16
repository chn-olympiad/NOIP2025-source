#include<bits/stdc++.h>
#define int long long
using namespace std;
int n , m , x[100005] , y[100005] , mn = 1000000000000000018ll , qzh[100005] , ans;
signed main()
{
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    ios::sync_with_stdio(0);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for(int i = 1 ; i <= n ; i++)
    {
        cin >> x[i] >> y[i];
        mn = min(mn , x[i] + y[i]);
    }
    sort(x + 1 , x + n + 1);
    for(int i = 1 ; i <= n ; i++)
    {
        qzh[i] = qzh[i - 1] + x[i];
    }
    for(int i = 0 ; i <= n ; i++)
    {
        ans = max(ans , i + ((m - qzh[i]) / mn) * 2);
    }
    cout << ans;
    return 0;
}
