#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long LL;

const int N = 10005, M = 5005, P = 998244353;

int n, m;
LL C[M][M], p2[M];
struct Node{
    int a, w, t;
    bool operator < (const Node &p) const
    {
        return a * p.w == p.a * w ? a == p.a ? t < p.t : a > p.a : a * p.w > p.a * w;
    }
}x[N];
int s1[N];

inline void Init(int n)
{
    for(int i = 0; i <= n; i ++ )
    {
        C[i][0] = 1;
        for(int j = 1; j <= i; j ++ )
        {
            C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) %P;
        }
    }
    p2[0] = 1;
    for(int i = 1; i <= n; i ++ ) p2[i] = p2[i - 1] * 2 % P;
}
inline LL F(int c1, int c2, int m)
{
    return c2 > m || c1 + c2 * 2 < m ? 0 : C[c2 + c1][m - c2];
}

inline void Solve()
{
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i ++ )
    {
        int a;
        scanf("%d", &a);
        x[i] = {a, 1, i};
        x[i + n] = {a, 2, i};
    }
    sort(x + 1, x + n * 2 + 1);
    x[n * 2 + 1] = {0, 1, 0};
    for(int i = 1; i <= n * 2; i ++ ) s1[i] = s1[i - 1] + (x[i].w == 1);
    s1[n * 2 + 1] = s1[n * 2];
    LL ans = 0;
    // for(int i = 1; i <= n * 2; i ++ ) printf("(%d %d %d) ", x[i].a, x[i].w, x[i].t);
    // puts("");
    for(int i = 1; i <= n * 2; i ++ )
    {
        if(x[i].w == 1) continue;
        int c1 = s1[i - 1], c2 = i - 1 - c1;
        c1 -= c2 + 1;
        // printf("***%d %d\n", c1, c2);
        int flag = 0, m1 = m - 1, t = 1;
        LL sum = 0;
        for(int j = i - 1, k = n * 2 + 1; j >= 1; j -- )
        {
            if(x[j].w == 2) continue;
            if(x[j].t == x[i].t)
            {
                flag = 1;
                continue;
            }
            if(!flag)
            {
                c1 -- ;
            }
            else
            {
                c2 -- ;
            }
            if(t)
            {
                for(; k > i && (x[k].w == 2 || x[k].a + x[j].a < x[i].a); k -- )
                {
                    if(x[k].w == 2) continue;
                    sum = (sum + p2[s1[n * 2] - s1[k]]) % P;
                }
                k ++ ;
                t = 0;
            }
            else
            {
                for(; k <= n * 2 + 1 && (x[k].w == 2 || x[k].a + x[j].a >= x[i].a); k ++ )
                {
                    if(x[k].w == 2) continue;
                    sum = (sum - p2[s1[n * 2] - s1[k]] + P) % P;
                }
            }
            // printf("*%d %d %d %d %d %d %lld %lld\n", i, j, k, c1, c2, m1 - 1, sum, F(c1, c2, m1 - 1));
            ans = (ans + sum * F(c1, c2, m1 - 1)) % P;
            if(flag)
            {
                m1 -= 2;
            }
        }
    }
    ans = (p2[n] - ans + P) % P;
    printf("%lld\n", ans);
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    Init(5000);
    int T;
    scanf("%*d%d", &T);
    while(T -- ) Solve();
    return 0;
}