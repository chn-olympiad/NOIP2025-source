#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5005 , mod = 998244353;
int C , T , n , m , a[N] , pow2[N];
ll f[N][N];
pair<ll , ll> p[N];

signed main()
{
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    scanf("%d %d" , &C , &T); pow2[0] = 1;
    for(int i = 1 ; i < N ; i++) pow2[i] = pow2[i - 1] * 2 % mod;
    while(T--)
    {
        scanf("%d %d" , &n , &m);
        for(int i = 1 ; i <= n ; i++) cin >> a[i];
        sort(a + 1 , a + n + 1);
        if(m == n * 2 - 1 || a[1] == a[n] || a[1] > 5e8) {cout << pow2[n] << '\n'; continue;}
        if(m == n * 2 - 2) {cout << (pow2[n] + mod - (a[1] << 1 > a[2] && a[1] < a[2] ? 1 : 0)) % mod << '\n'; continue;}
        memset(p , 0 , sizeof p); int ans = 0;
        for(int s = 0 ; s < 1 << n ; s++)
        {
            for(int i = 1 ; i <= n ; i++)
                if((s >> (i - 1)) & 1) p[i] = {a[i] , 2};
                else p[i] = {a[i] << 1 , 1};
            sort(p + 1 , p + n + 1);
            ll ans1 = 0 , sum1 = 0;
            for(int i = n ; i ; i--) if(sum1 + p[i].second <= m) sum1 += p[i].second , ans1 += p[i].first * p[i].second;
            for(int i = 1 ; i <= n << 1 ; i++) f[n + 1][i] = -0x3f3f3f3f3f3f3f3f;
            for(int i = n ; i ; i--)
            {
                f[i][1] = max(p[i].second & 1 ? p[i].first * p[i].second : -0x3f3f3f3f3f3f3f3f , f[i + 1][1]);
                for(int j = 2 ; j <= n << 1 ; j++) f[i][j] = max(f[i + 1][j] , f[i + 1][j - p[i].second] + p[i].first * p[i].second);
            }
            ll ans2 = 0;
            for(int i = 0 ; i <= m ; i++) ans2 = max(ans2 , f[1][i]);
            if(ans1 == ans2) ans++;
        }
        cout << ans << '\n';
    }
    return 0;
}