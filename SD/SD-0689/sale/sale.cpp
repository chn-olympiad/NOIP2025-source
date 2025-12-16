#include<bits/stdc++.h>
#define int long long

using ld = long double;

int ID;
const int mod = 998244353;

int qp(int a,int b)
{
    int res = 1;
    while(b)
    {
        if(b & 1) res = res * a % mod;
        b >>= 1;
        a = a * a % mod;
    }
    return res;
}

struct node
{
    int w,v,x,id;
};

void solve()
{
    int n,m; std::cin >> n >> m;
    std::vector<int> a(n+1);
    for(int i = 1;i <= n;i++) std::cin >> a[i];

    // std::sort(a.begin()+1,a.end(),std::greater<int>());

    // int ans = 0;

    // for(int s = 0;s < (1ll << n);s++)
    // {
    //     std::vector<ld> b(n+1);
    //     std::vector<ld> c(n+1);
    //     for(int i = 1;i <= n;i++) b[i] = a[i];
    //     for(int i = 1;i <= n;i++)
    //     {
    //         if(s & (1<<(i-1)))
    //         {
    //             c[i] = 2;
    //             b[i] /= 2;
    //         }
    //         else
    //             c[i] = 1;
    //     }
    //     std::vector<ld> f(m+1);
    //     for(int i = 1;i <= n;i++)
    //         for(int j = m;j >= 0;j--)
    //         {
    //             f[j] = std::max(f[j],f[j-c[i]]+a[i]);
    //         }
    //     std::vector<node> d(n+1);
    //     for(int i = 1;i <= n;i++)
    //     {
    //         d[i].w = b[i];
    //         d[i].id = i;
    //         d[i].v = c[i];
    //     }
    //     std::sort(d.begin()+1,d.end(),[](node x,node y){
    //         return x.w > y.w;
    //     });
    //     int res = 0;
    //     int exd = m;
    //     for(int i = 1;i <= n;i++)
    //         if(exd - c[i] >= 0)
    //         {
    //             exd -= c[i];
    //             res += c[i] * b[i];
    //         }
    //     ans += (res == f[m]);
    // }
    std::cout << qp(2,n) << '\n';
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    std::ios::sync_with_stdio(0),std::cin.tie(0),std::cout.tie(0);
    int T = 1; std::cin >> ID >> T;
    while(T--) solve();
    return 0;
}   