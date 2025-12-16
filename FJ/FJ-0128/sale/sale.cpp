#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define st first
#define nd second

const int N = 5500, mod = 998244353;
int n, m, T, v[N], c, r[N];
ll s, jc[N*2], ny[N*2], ans, f[N];

bool cmp(int x, int y)
{
    return x > y;
}

ll ksm(ll a, ll b)
{
    ll res = 1;
    if(b < 0) return 0;
    while(b)
    {
        if(b&1) res = res*a%mod;
        a = a*a%mod, b /= 2;
    }
    return res;
}

void exgcd(ll a, ll b, ll &x, ll &y)
{
    if(!b)
    {
        x = 1, y = 0;
        return ;
    }
    exgcd(b, a%b, y, x);
    y -= a/b*x;
}

ll niyuan(ll a)
{
    ll x, y;
    exgcd(a, mod, x, y);
    return (x%mod+mod)%mod;
}

void init()
{
    jc[0] = ny[0] = 1;
    for(int i = 1; i < N*2; i++)
        jc[i] = jc[i-1]*i%mod, ny[i] = niyuan(jc[i]);
}

ll C(int x, int y)
{
    if(x > y) return 0;
    return jc[y]*ny[x]%mod*ny[y-x]%mod;
}

// int _2f1(int x, int k)
// {
//     int L = k, R = n;
//     while(L < R-1)
//     {
//         int mid = (L+R)/2;
//         if(v[mid]+v[x] >= v[k]) L = mid;
//         else R = mid;
//     }
//     return R;
// }

// int _2f2(int y)
// {
//     int L = 0, R = n+1;
//     while(L < R-1)
//     {
//         int mid = (L+R)/2;
//         if(r[mid] < y) L = mid;
//         else R = mid;
//     }
//     return L;
// }

int _2f(int y, int k)
{
    int L = k, R = n+2;
    while(L < R-1)
    {
        int mid = (L+R)/2;
        if(v[mid] >= v[k]-v[y]) L = mid;
        else R = mid;
    }
    return L;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &T);
    init();
    while(T--)
    {
        scanf("%d%d", &n, &m);
        ans = 0;
        memset(r, 0, sizeof r);
        for(int i = 1; i <= n; i++)
            scanf("%d", &v[i]);
        sort(v+1, v+n+1, cmp);
        for(int i = 1, j = 0; i <= n; i++)
        {
            while(j < n && v[j+1]*2 > v[i]) j++;
            r[i] = j;
        }
        r[n+1] = n;
        // for(int i = 1; i <= n+1; i++)
        //     printf("%d ", r[i]);
        // puts("");
        for(int k = 1; k <= n && k <= m-1; k++)
            for(int y = k+1, j = 0; y <= r[k]; y++)
            {
                ll res = 0;
                while(j < n && v[j+1] >= 2*v[y]) j++;
                int x = _2f(y, k), z = max(x, r[k]);
                res = C(m-k-1, j+y-k-1)*ksm(2, n-z)%mod;
                ans = (ans+res)%mod;
            }
        // for(int k = 1; k <= n && k <= m-1; k++)
        // {
            // for(int i = 0; i <= k; i++) f[i] = 0;
            // for(int i = k-2; i >= 0; i--)
            // {
            //     ll tmp = C(m-k-1, i+1)*(r[i+2]-r[i+1])%mod;
            //     f[i] = (f[i+1]+tmp)%mod;
            // }
            // for(int x = r[k]+1; x <= n; x++)
            // {
            //     ll res = 0;
            //     int y = _2f1(x, k), i0 = _2f2(y);
            //     if(i0 >= k) break;
            //     res = (f[i0]+C(m-k-1, i0)*(r[i0+1]-y+1)%mod)%mod*ksm(2, n-x)%mod;
            //     for(int i = 0; i <= k-1; i++)
            //         for(int y = r[i]+1; y <= r[i+1]; y++)
            //             if(v[x]+v[y] < v[k]) res = (res+C(m-k-1, i))%mod;
            //     res = res*ksm(2, n-x)%mod;
            //     ans = (ans+res)%mod;
            // }
        // }
        ans = ((mod-1)*ans%mod+ksm(2, n)%mod)%mod;
        printf("%lld\n", ans);
    }

    return 0;
}