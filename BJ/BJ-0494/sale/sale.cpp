#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int cl , t , n , m , dp[5005][5005] , anss , jc[10005] , niy[10005];
struct p
{
    int w , id , c;
}a[5005] , b[5005];
inline bool cmp(p l , p r)
{
    if((3 - l.c) * l.w == (3 - r.c) * r.w)
    {
        return l.w > r.w;
    }
    return (3 - l.c) * l.w > (3 - r.c) * r.w;
}
inline int ksm(int a , int b)
{
    int cnt = 1;
    while(b)
    {
        if(b & 1)
        {
            cnt = cnt * a % mod;
        }
        a = a * a % mod;
        b /= 2;
    }
    return cnt;
}
inline void check()
{
    for(int i = 0 ; i <= n ; i++)
    {
        for(int j = 0 ; j <= m ; j++)
        {
            dp[i][j] = -1000000000000000018ll;
        }
    }
    for(int i = 0 ; i <= n ; i++)
    {
        dp[i][0] = 0;
    }
    int ans = 0 , cnt = 0 , tpm = m;
    for(int i = 1 ; i <= n ; i++)
    {
        for(int j = a[i].c ; j <= m ; j++)
        {
            dp[i][j] = max(dp[i - 1][j] , dp[i - 1][j - a[i].c] + a[i].w);
            ans = max(ans , dp[i][j]);
        }
    }
    for(int i = 1 ; i <= n ; i++)
    {
        b[i] = a[i];
    }
    sort(b + 1 , b + n + 1 , cmp);
    for(int i = 1 ; i <= n ; i++)
    {
        if(tpm >= b[i].c)
        {
            tpm -= b[i].c;
            cnt += b[i].w;
        }
    }
    if(cnt < ans)
    {
        anss++;
    }
    return;
}
inline void dfs(int p)
{
    if(p > n)
    {
        check();
        return;
    }
    a[p].c = 1;
    dfs(p + 1);
    a[p].c = 2;
    dfs(p + 1);
    return;
}
inline bool alls()
{
    for(int i = 2 ; i <= n ; i++)
    {
        if(a[i].w != a[i - 1].w)
        {
            return 0;
        }
    }
    return 1;
}
inline int c(int n , int m)
{
    if(n < 0 || m < 0 || n < m)
    {
        return 0;
    }
    return jc[n] * niy[m] % mod * niy[n - m] % mod;
}
signed main()
{
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    ios::sync_with_stdio(0);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    jc[0] = niy[0] = 1;
    for(int i = 1 ; i <= 10002 ; i++)
    {
        jc[i] = jc[i - 1] * i % mod;
    }
    niy[10002] = ksm(jc[10002] , mod - 2);
    for(int i = 10001 ; i >= 1 ; i--)
    {
        niy[i] = niy[i + 1] * (i + 1) % mod;
    }
    cin >> cl >> t;
    while(t--)
    {
        cin >> n >> m;
        for(int i = 1 ; i <= n ; i++)
        {
            cin >> a[i].w;
            a[i].id = i;
        }
        anss = 0;
        if(alls())
        {
            cout << ksm(2 , n) << '\n';
            continue;
        }
        dfs(1);
        cout << (ksm(2 , n) - anss + mod) % mod << '\n';
    }
    return 0;
}
