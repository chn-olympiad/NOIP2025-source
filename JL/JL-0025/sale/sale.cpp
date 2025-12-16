// B
// expect pts = leq20 + leq5
// expect diff = blue

// 广阔天地，大有作为。

// 希望能拿一等奖，但是拿一等奖已经不太可能了。

#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e3+10, mod = 998244353, maxm = 50;
const double eps = 1e-4;
typedef long long LL;
#define endl '\n'

int c, T;
LL n, m;
bool st[maxn];
LL a[maxn], w[maxn];
LL goal;
struct Candy{
     long double xjb;
     LL a, id, w;
}candys[maxn];
LL ans = 0;

void init_clear()
{
    memset(candys, 0, sizeof candys);
    memset(st, 0, sizeof st);
    memset(a, 0, sizeof a);
    memset(w, 0, sizeof w);
    ans = 0;
    goal = 0;
    return ;
}

LL qmi(LL aa, LL b)
{
    LL res = 1 % mod;
    while(b)
    {
        if(b & 1)
            res = (res % mod * aa % mod) % mod;
        aa = (aa % mod * aa % mod) % mod;
        b >>= 1;
    }
    return res;
}

void sol_spe_A()
{
    ans = qmi(2, n);
    cout << ans << endl;
}

void init()
{
    init_clear();
    cin >> n >>m;

    for(int i = 1 ; i <= n ; i ++)
        cin >> a[i];
}

void sol_sel(int sel)
{
    int cnt = 0;
    while(sel)
    {
        if(sel & 1)
            st[n-cnt] = 1;
        else
            st[n-cnt] = 0;
        cnt ++;
        sel >>= 1;
    }
    for(int i = 1 ; i <= n ; i++)
    {
        if(st[i])
            w[i] = 2;
        else
            w[i] = 1;
    }
}

bool cmp(Candy aa, Candy b)
{
    if(fabs(aa.xjb - b.xjb) > eps)
        return aa.xjb > b.xjb;
    if(aa.a != b.a)
        return aa.a > b.a;
    return aa.id < b.id;
}

void init_candy()
{
    for(int i = 1 ; i <= n ; i ++)
    {
        candys[i].xjb = (long double)((long double)a[i] / (long double)w[i]);
        candys[i].a = a[i];
        candys[i].id = i;
        candys[i].w = w[i];
    }
    sort(candys+1, candys+1+n, cmp);
    /*
    for(int i = 1 ; i <= n ; i ++)
        cout << candys[i].xjb << ' ';
    cout << endl;
    */
}

void get_goal()
{
    LL f[maxm];
    memset(f, 0, sizeof f);
    for(int i = 1 ; i <= n ; i ++)
    {
        for(int j = m ; j >= w[i] ; j --)
            f[j] = max(f[j], f[j-w[i]] + a[i]);
    }
    goal = f[m];
}

bool check(int sel)
{
    sol_sel(sel);
    get_goal();
    init_candy();


    LL money = m;
    LL res = 0;
    for(int i = 1 ; i <= n ; i ++)
    {
        if(money >= candys[i].w)
        {
            res += candys[i].a;
            money -= candys[i].w;
        }
        if(money == 0)
            break;
    }

    /*
    for(int i = 1 ; i <= n ; i ++)
        cout << w[i] << ' ';
    cout << endl;
    cout << goal << ' ' << res << endl << endl;
    */

    return (res == goal);
}

bool cmp1(LL aa, LL b)
{
    return aa > b;
}

void solve()
{
    for(int i = 0 ; i < (1 << n) ; i ++)
        if(check(i))
            ans = (ans % mod + 1) % mod;
    cout << ans << endl;
}

void fastio()
{
    ios::sync_with_stdio(false); cin.tie(nullptr);
}

void fileio()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
}

signed main()
{
    fastio();
    fileio();

    cin >> c >> T;
    while(T --)
    {
        init();
        if(c == 18)
            sol_spe_A();
        else if(c <= 5)
            solve();
        else
            sol_spe_A();
    }

}
