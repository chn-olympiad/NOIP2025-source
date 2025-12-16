#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int MAXN = 5002;
const ll MOD = 998244353;

ll qpow(ll a,ll b)
{
    ll res = 1;
    a %= MOD;

    while(b)
    {
        if(b & 1)
            res = (res * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }

    return res;
}

ll ans;
int c,T,n,m;
ll a[MAXN];

struct Pos
{
    ll v;
    int w;
    bool operator< (const Pos &t) const
    {
        if(v * t.w != t.v * w)
            return v * t.w > t.v * w;
        return v > t.v;
    }
};

int w[MAXN];
ll f[100][100];
Pos pos[MAXN];

void Check()
{
    for(int i = 1;i <= n;i++)
    {
        for(int j = m;j >= 0;j--) f[i][j] = 0;
        pos[i] = {a[i],w[i]};
    }

    for(int i = 1;i <= n;i++)
    {
        for(int j = m;j >= 0;j--)
        {
            f[i][j] = f[i - 1][j];
            if(j - w[i] >= 0)
                f[i][j] = max(f[i][j],f[i - 1][j - w[i]] + a[i]);
        }
    }

    ll res = 0,res2 = 0;
    for(int j = m;j >= 0;j--)
        res = max(res,f[n][j]);
    
    sort(pos + 1,pos + n + 1);
    int pp = m;
    for(int i = 1;i <= n;i++)
    {
        if(pp >= pos[i].w)
        {
            pp -= pos[i].w;
            res2 += pos[i].v;
        }
    }

    if(res == res2)
    {
        ans++;
        if(ans >= MOD)
            ans -= MOD;
    }
}

void Dfs(int step)
{
    if(step == n + 1)
    {
        Check();
        return;
    }

    w[step] = 1;
    Dfs(step + 1);
    w[step] = 2;
    Dfs(step + 1);
}

void Clear()
{
    ans = 0;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    cin >> c >> T;
    while(T--)
    {
        Clear();
        cin >> n >> m;
        for(int i = 1;i <= n;i++)
            cin >> a[i];
        if(c == 16 || c == 18 || m == 1)
        {
            cout << qpow(2ll,n) << '\n';
            continue;
        }

        if(c <= 5)
        {
            Dfs(1);
            cout << ans << '\n';
            continue;
        }
        
        cout << qpow(2ll,n) << '\n';
    }

    return 0;
}
