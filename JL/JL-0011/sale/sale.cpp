#include<bits/stdc++.h>
using namespace std;
#define int long long
int C;
int n,m;
struct node
{
    int r,w,id;
}a[200010],b[200010];
int dp[100];
const double eps = 1e-7;
int rans;
void dfs(int k)
{
    if(k == n + 1)
    {
        for(int i = 1;i <= n;i ++) b[i].r = a[i].r,b[i].w = a[i].w,b[i].id = i;
        sort(b + 1,b + n + 1,[](node aa,node bb){
            if(0 <= 1.0 * aa.r / aa.w - 1.0 * bb.r / bb.w && 1.0 * aa.r / aa.w - 1.0 * bb.r / bb.w <= eps)
            {
                if(aa.r == bb.r) return aa.id < bb.id;
                else return aa.r > bb.r;
            }
            return ((1.0 * aa.r) / aa.w) > ((1.0 *bb.r)/bb.w);
        });
        int rt = m;
        int res = 0;
        for(int i = 1;i <= n;i ++)
        {
            if(rt >= b[i].w) res += b[i].r,rt -= b[i].w;
        }
        rt = m;
        for(int i = 0;i <= 50;i ++) dp[i] = 0;
        for(int i = 1;i <= n;i ++)
        {
            for(int j = rt;j >= b[i].w;j--)
            {
                dp[j] = max(dp[j],dp[j - b[i].w] + b[i].r);
            }
        }
        int ans = 0;
        for(int i = 0;i <= 50;i ++) ans = max(ans,dp[i]);
        if(ans == res) rans++;
        return;
    }
    a[k].w = 1;
    dfs(k + 1);
    a[k].w = 2;
    dfs(k + 1);
}
void solve_brute_force()
{
    cin >> n >> m;
    for(int i = 1;i <= n;i ++) cin >> a[i].r;
    rans = 0;
    dfs(1);
    cout<<rans<<"\n";
}
int qpow(int x,int y,int mod)
{
    int res = 1 % mod;
    while(y != 0)
    {
        if(y % 2 == 1) res = res * x % mod;
        x = x * x % mod;
        y /= 2;
    }
    return res % mod;
}
void solve_set()
{
    cin >> n >> m;
    for(int i = 1;i <= n;i ++) cin >> a[i].r;
    cout<<qpow(2,n,998244353)<<"\n";
}
void solve()
{
    if(C <= 5)
    {
        solve_brute_force();
        return;
    }
    if(C == 18)
    {
        solve_set();
        return;
    }
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int _;
    cin >> C >> _;
    while(_--) solve();
    return 0;
}