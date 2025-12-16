#include <bits/stdc++.h>
using namespace std;
#define rep(a,b) for (int i = a; i <= b; i++)

template <typename T>
inline void read(T &x)
{
    x = 0; int f = 1;
    char c = getchar();
    while(!isdigit(c)) f = (c == '-' ? -1 : f), c = getchar();
    while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
    x *= f;
}
template <typename T>
void write(T x)
{
    if (x < 0)
    {
        x = -x;
        putchar('-');
    }
    if (x > 10) write(x / 10);
    putchar(x % 10 + '0');
}

const int MAXN = 5005, MOD = 998244353;
int c,t,n,m;
long long ans, C[MAXN][MAXN];
bool chosen[MAXN << 1], flag;

struct Candy
{
    int price, w, i;
} a[MAXN],cs[MAXN];

bool cmp1(Candy x, Candy y)
{
    if (x.price / x.w == y.price / y.w)
    {
        if (x.price == y.price)
            return x.i < y.i;
        return x.price > y.price;
    }
    return x.price / x.w > y.price / y.w;
}

bool check()
{
    long long res = 0;
    int k = 1, money = m;
    vector<long long> dp;
    dp.reserve(m + 1);

    while(money >= cs[k].w)
    {
        money -= cs[k].w;
        res += cs[k].price;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = m; j >= cs[i].w; j--)
        {
            dp[j] = max(dp[j - cs[i].w] + cs[i].price, dp[j]);
        }
    }

    return res == dp[m];
}
void dfs(int dep)
{
    if (dep == n + 1)
    {
        sort(cs + 1, cs + n + 1, cmp1);
        if (check())
            ans++;
        
        return;
    }
    cs[dep] = a[dep];
    dfs(dep + 1);
    a[dep].w = 2;
    cs[dep] = a[dep];
    dfs(dep + 1);
    a[dep].w = 1;


    // chosen[dep + 1] = true;
    // dfs(dep + 1);
    // chosen[dep + 1] = false;
    // chosen[(dep + 1) * 2] = true;
    // dfs(dep + 1);
    // chosen[(dep + 1) * 2] = false;
}
void calcc()
{
    for (int i = 0; i <= n ;i++)
    {
        C[i][i] = C[i][0] = 1;
        for (int j = 1; j < i; j++)
        {
            C[i][j] = C[i-1][j] + C[i-1][j-1];
        }
    }
    flag = true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out","w", stdout);
    
    read(c), read(t);
    int difs = 0;
    
    while(t--)
    {
        read(n), read(m); m *= 2;
        for (int i = 1; i <= n * 2; i++) a[i].i = i, a[i].w = 1;
        for (int i = 1; i <= n; i++) read(a[i].price), a[i * 2].price = a[i].price * 2, a[i].price *= 2, difs += (a[i].price != a[i-1].price);


        if (difs < n / 2)
        {
            if (!flag) calcc();

            for (int i = 1; i <= n; i++) cs[i] = a[i];
            sort(cs + 1, cs + n + 1, cmp1);
            for (int i = n; i >= 1; i--)
            {
                cs[i].w = 2;
                if (check())
                {
                    ans += C[n][i-1];
                }
            }
        }
        else
        {
            dfs(1);
            ans++;
        }
        write(ans % MOD);
        putchar('\n');
    }
    return 0;
}