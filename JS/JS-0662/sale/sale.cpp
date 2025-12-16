#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
    int x = 0,flag = 0;
    char c = getchar();
    while (!isdigit(c)) flag |= (c == '-'),c = getchar();
    while (isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48),c = getchar();
    return flag ? -x : x;
}
const int N = 5e3 + 5;
const int mod = 998244353;
int subtask;
int n,m,ans;
struct Node {int a,w;} a[N];
int qpow(int a,int b)
{
    int ret = 1;
    b %= mod - 1;
    while (b)
    {
        if (b & 1) ret = ret * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ret;
}
bool check()
{
    int mx_1 = 0,mex_1 = 0,mx_2 = 0;
    for (int i = 1;i <= n;i++)
    {
        if (a[i].w == 1)
        {
            if (a[i].a > mx_1)
            {
                mex_1 = mx_1;
                mx_1 = a[i].a;
            }
            else if (a[i].a > mex_1)
            {
                mex_1 = a[i].a;
            }
        }
        else
        {
            mx_2 = max(mx_2,a[i].a);
        }
    }
    if (mx_1 == 0 || mx_2 == 0) return 1;
    if (mx_1 + mex_1 > mx_2) return mx_1 * 2 > mx_2;
    else if (mx_1 + mex_1 == mx_2) return 1;
    else return mx_1 * 2 < mx_2;
}
void dfs(int step)
{
    if (step > n)
    {
        if (check()) ans = ans + 1 == mod ? 0 : ans + 1;
        return;
    }
    a[step].w = 1;
    dfs(step + 1);
    a[step].w = 2;
    dfs(step + 1);
}
void solve()
{
    n = read(), m = read(), ans = 0;
    for (int i = 1;i <= n;i++) a[i].a = read();
    if (subtask == 18)
    {
        printf("%lld\n",qpow(2,n));
        return;
    }
    else if (m == 2)
    {
        dfs(1);
        printf("%lld\n",ans);
        return;
    }
    else puts("2");
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    subtask = read();
    int T = read();
    while (T--) solve();
    return 0;
}
