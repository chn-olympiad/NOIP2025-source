#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

void files()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
}

const int mod = 998244353;
const int N = 5010, M = 100010;
const double eps = 1e-6;
typedef long long LL;

int n, m;
int f[M];

struct Candy
{
    int a, w, id;
}c[N];

bool cmp(Candy x, Candy y)
{
    if ((double)x.a / x.w - (double)y.a / y.w < eps)
    {
        if (x.a == y.a) return x.id > y.id;
        return x.a > y.a;
    }
    return (double)x.a / x.w > (double)y.a / y.w;
}

int qmi(int a, int b)
{
    int res = 1 % mod;
    while (b)
    {
        if (b & 1) res = (LL)res * a % mod;
        a = (LL)a * a % mod;
        b >>= 1;
    }
    return res;
}

LL get()
{
    memset(f, 0, sizeof f);

    for (int i = 0; i < n; i ++ )
        for (int j = m; j >= c[i].w; j -- )
            f[j] = max(f[j], f[j - c[i].w] + c[i].a);

    return f[m];
}

void init()
{
    memset(c, 0, sizeof c);
}

int main()
{
    files();

    int C, T;
    scanf("%d%d", &C, &T);

    while (T -- )
    {
        init();

        scanf("%d%d", &n, &m);
//        cout << n << m << endl;

        bool flag = true;
        for (int i = 0; i < n; i ++ )
        {
            scanf("%d", &c[i].a);
            if (i != 0 && c[i].a != c[i - 1].a) flag = false;
            c[i].id = i;
        }

        if (flag)
        {
//            cout << n << endl;
            printf("%d\n", qmi(2, n));
            continue;
        }

        LL res = 0;
        for (int i = 0; i < (1 << n); i ++ )
        {
            for (int j = 0; j < n; j ++ )
            {
//                printf("%d %d %d\n", i, j, i >> j);
                if ((i >> j) & 1) c[j].w = 2;
                else c[j].w = 1;
            }

            sort(c, c + n, cmp);

//            for (int j = 0; j < n; j ++ )
//                printf("%d %d %d\n", c[j].a, c[j].w, c[j].id);
//            puts("");

            int w = m;
            LL sum = 0;
            for (int j = 0; j < n; j ++ )
            {
                if (w >= c[j].w)
                {
                    w -= c[j].w;
                    sum += c[j].a;
                }
                else continue;
            }

            LL maxsum = get();
//            cout << maxsum << endl;

            if (sum >= maxsum) res ++ ;
        }

        printf("%lld\n", res);

    }

    return 0;
}
