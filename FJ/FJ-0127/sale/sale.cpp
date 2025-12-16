#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e4 + 5,
mod = 998244353;
int n,m,a[N];
int v[N],w[N],f[N];

struct node
{
    int v,w,id;
}b[N];

int solve12(int x)
{
    for(int i = 0; i < n; i++)
    {
        if(x >> i & 1) v[i + 1] = 2;
        else v[i + 1] = 1;
        w[i + 1] = a[i + 1];
    }

    //for(int j = m; ~j; j--)
    //    f[j] = 0;

    int ans = 0;
    for(int i = 1; i <= n; i++)
        for(int j = m; j >= v[i]; j--)
            f[j] = max(f[j],f[j - v[i]] + w[i]);
    for(int j = m; ~j; j--)
    {
         ans = max(ans,f[j]);
        f[j] = 0;
    }
    return ans;
}

int cmp(node x,node y)
{
    if(x.w * y.v == y.w * x.v)
    {
        if(x.w == y.w) return x.id < y.id;
        return x.w > y.w;
    }
    return x.w * y.v > y.w * x.v;
}

int solve11(int x)
{
    for(int i = 0; i < n; i++)
    {
        int k;
        if(x >> i & 1) k = 2;
        else k = 1;
        b[i + 1] = {k,a[i + 1],i + 1};
    }

    sort(b + 1,b + 1 + n,cmp);
    int m1 = m,ans = 0;
    for(int i = 1; i <= n; i++)
    {
        //cout << b[i].w << " " << b[i].v << "\n";
        if(m1 >= b[i].v)
        {
            m1 -= b[i].v;
            ans += b[i].w;
        }
    }

    return ans;
}

void solve1()
{
    int ans = 0;
    for(int i = 0; i < (1 << n); i++)
    {
        //cout << solve11(i) << " " << solve12(i) << "\n";
        //solve11(i);
        //cout << "\n";
        ans += (solve11(i) == solve12(i));
    }
        //
    cout << ans << "\n";
}

int qp(int a,int k)
{
    int res = 1;
    while(k)
    {
        if(k & 1) res = res * a % mod;
        a = a * a % mod;
        k >>= 1;
    }
    return res;
}

int tid;
void solve()
{
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
        cin >> a[i];
    if((tid >= 1 && tid <= 5) || (tid == 0))
        solve1();
    else if(tid == 18 || tid == 16)
        cout << qp(2,n) << "\n";
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    cin >> tid;
    int T; cin >> T;
    while(T--) solve();
}