#include<bits/stdc++.h>
using namespace std;

namespace zyj
{

const int N = 1e3 + 10;

const int mod = 998244353;

#define int long long
#define ll long long

struct node 
{ 
	int v, i; 
	int w;
};

int c, T, n, m;

int a[N];

ll ans;

ll fav[N], fac[N];

ll qpow(ll x, int y = mod - 2)
{
    ll ans = x;
    while (y)
    {
        if (y & 1) ans = (ans * x) % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return ans;
}

ll C(int n, int m)
{
    if (m > n) return 0;
    return fac[n] * fav[n - m] % mod * fav[m] % mod;
}

bool cmp(node x, node y) 
{
	if (x.w == y.w)
		return a[x.i] > a[y.i];
	return x.w > y.w;
}

void dfs(int i, bitset<10> k)
{
    if (i == n)
    {
        node w[10];
        for (int i = 0; i < n; i++)
        {
            w[i].w = a[i] / (k[i] + 1);
			w[i].i = i;
			w[i].v = (k[i] + 1);
		}
        sort(w, w + n, cmp);
        int res1 = 0, res2 = 0, now = m;
        for (int i = 0; i < n; i++)
            if (w[i].v <= now) now -= w[i].v, res1 += a[w[i].i];
		
        int f[20];
        memset(f, 0, sizeof f);
        for (int i = 0; i < n; i++)
            for (int j = m; j >= w[i].v; j--)
                f[j] = max(f[j], f[j - w[i].v] + a[w[i].i]);
        for (int i = 0; i <= m; i++)
            res2 = max(res2, f[i]);        		
        if (res1 == res2) ans++;
        return ;
    }
    k = k << 1;
    dfs(i + 1, k);
    k.set(0);
    dfs(i + 1, k);
}

void solve()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) a[i] *= 2;
    fac[0] = 1;
    for (int i = 1; i <= n; i++) fac[i] = fac[i - 1] * i % mod;
    for (int i = 0; i <= n; i++) fav[i] = qpow(fac[i]);
    if (c == 18) 
    {
        cout << qpow(2, n) << '\n';
        return ;
    }
    if ((10 <= c && c <= 12) || (c == 19 || c == 20))
    {
        ans = 1; // i = 0
        int i;
        for (i = 1; i <= n && 2 * n - i > m; i++)
        {
            if (i % 2 == m % 2) ans = (ans + C(n, i)) % mod;
            else ans = (ans + 1) % mod;
        }
        for (; i <= n; i++)
            ans = (ans + C(n, i)) % mod;
        cout << ans << '\n';
        return ;
    }
    if (1 <= c && c <= 5)
    {
        ans = 0;
        dfs(0, 0);
        cout << ans << '\n';
    }
}

signed main()
{
    cin >> c >> T;
    while (T--) solve();
    return 0;
}

}

signed main() 
{ 
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	return zyj::main(); 
}
/*
1 1
3 2
1 3 5

6
*/ 
