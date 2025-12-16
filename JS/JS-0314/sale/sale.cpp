#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;
const int N = 5010, M = 10000, mod = 998244353;
int id, T, n, m;
int price[N], discount[N];

struct Plan
{
    int v, w;
    bool operator <(const Plan& T)const
    {
        if (v * T.w != T.v * w) return v * T.w > T.v * w;
        return v > T.v;
    }
} plan[N];

LL f[M];
int res;

bool check()
{
    for (int i = 1; i <= n; i ++)
    {
        plan[i].v = price[i];
        plan[i].w = discount[i];
    }
    sort(plan + 1, plan + n + 1);

    for (int i = 1; i <= m; i ++) f[i] = 0;
    for (int i = 1; i <= n; i ++)
        for (int j = m; j >= plan[i].w; j --)
            f[j] = max(f[j], f[j - plan[i].w] + plan[i].v);

    LL money = m, sum = 0;
    for (int i = 1; i <= n; i ++)
        if (money >= plan[i].w)
        {
            money -= plan[i].w;
            sum += plan[i].v;
        }

    return sum == f[m];
}

void DFS(int u)
{
    if (u > n)
    {
        if (check()) res = (res + 1) % mod;
        return;
    }

    discount[u] = 1;
    DFS(u + 1);
    discount[u] = 2;
    DFS(u + 1);
}

int quick_pow(int a, int b)
{
    int power = 1;
    while (b > 0)
    {
        if (b & 1) power = (LL)power * a % mod;
        a = (LL)a * a % mod;
        b >>= 1;
    }
    return power;
}
void M2N_1()
{
    res = quick_pow(2, n);
}

void M2()
{
    res ++;
    int maxp = 0;
    for (int i = 1; i <= n; i ++) maxp = max(maxp, price[i]);
    for (int i = 1; i <= n; i ++)
        if (price[i] == maxp || price[i] <= maxp / 2)
            res ++;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    scanf("%d%d", &id, &T);

    while (T --)
    {
        res = 0;

        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i ++) scanf("%d", &price[i]);

        if (m == n * 2 - 1) M2N_1();
        else if (m == 2) M2();
        else DFS(1);

        printf("%d\n", res);
    }

    return 0;
}
