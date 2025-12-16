#include <bits/stdc++.h>

using namespace std;

typedef long long LL;
typedef unsigned long long ULL;

const int N = 5e4 + 5;
const LL INF = 0x3f3f3f3f3f3f3f3f;

int n, T, m3;
int L, R;
LL s[N], smax[N], smin[N];
int q[N], hh, tt;
struct Node{
    int l, r;
    LL x;
    bool operator < (const Node &w) const
    {
        return x > w.x;
    }
}q3[N];
int fa[N];
LL t[N];
LL res[N];

inline int gfa(int i)
{
    return i == fa[i] ? i : fa[i] = gfa(fa[i]);
}
inline void Solve1(int l, int r)
{
    m3 = 0;
    smin[l - 1] = INF;
    smax[r + 1] = -INF;
    for(int i = l; i <= r; i ++ ) smin[i] = min(smin[i - 1], s[i - 1]);
    for(int i = r; i >= l; i -- ) smax[i] = max(smax[i + 1], s[i]);
    for(int i = l; i <= r - L + 1; i ++ )
    {
        res[i] = max(res[i], smax[i + L - 1] - s[i - 1]);
        res[i + L - 1] = max(res[i + L - 1], s[i + L - 1] - smin[i]);
        q3[ ++ m3] = {i, i + L - 1, smax[i + L - 1] - smin[i]};
        // printf("*%d %d %lld\n", i, i + L - 1, smax[i + L - 1] - smin[i]);
    }
    for(int i = l; i <= r + 1; i ++ ) fa[i] = i;
    sort(q3 + 1, q3 + m3 + 1);
    for(int i = 1; i <= m3; i ++ )
    {
        for(int j = gfa(q3[i].l); j <= q3[i].r; j = gfa(j))
        {
            // printf("**%lld\n", q3[i].x);
            res[j] = max(res[j], q3[i].x);
            fa[j] = j + 1;
        }
    }
}
inline void Solve2(int l, int m, int r)
{
    for(int i = l - 1; i <= r + 1; i ++ ) t[i] = -INF;
    hh = 0, tt = -1;
    for(int i = l; i <= m; i ++ )
    {
        if(i + R - 1 <= r)
        {
            while(hh <= tt && s[q[tt]] < s[i + R - 1]) tt -- ;
            q[ ++ tt] = i + R - 1;
        }
        while(hh <= tt && q[hh] < i + L - 1) hh ++ ;
        if(hh <= tt) t[i] = s[q[hh]] - s[i - 1];
        t[i] = max(t[i], t[i - 1]);
        res[i] = max(res[i], t[i]);
    }
    hh = 0, tt = -1;
    for(int i = m + R - 1; i > m; i -- )
    {
        if(i - R + 1 >= l)
        {
            while(hh <= tt && s[q[tt] - 1] > s[i - R]) tt -- ;
            q[ ++ tt] = i - R + 1;
        }
        if(i <= r)
        {
            while(hh <= tt && q[hh] > i - L + 1) hh ++ ;
            // printf("*%d %d %d\n", i, hh < tt, q[hh]);
            if(hh <= tt) t[i] = s[i] - s[q[hh] - 1];
            t[i] = max(t[i], t[i + 1]);
            res[i] = max(res[i], t[i]);
        }
    }
}
inline void Solve()
{
    scanf("%d%d", &L, &R);
    if(R == 1)
    {
        for(int i = 1; i <= n; i ++ ) res[i] = s[i] - s[i - 1];
    }
    else
    {
        for(int i = 0; i <= n + 1; i ++ ) res[i] = -INF;
        for(int i = 1; i <= n; i += R - 1)
        {
            Solve1(i, min(i + R - 2, n));
            if(i + R - 1 <= n) Solve2(i, i + R - 2, min(n, i + R * 2 - 3));
        }
    }
    ULL ans = 0;
    for(int i = 1; i <= n; i ++ ) ans ^= (ULL)res[i] * i;
    // for(int i = 1; i <= n; i ++ ) printf("%lld ", res[i]);
    // puts("");
    printf("%llu\n", ans);
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    scanf("%d", &n);
    for(int i = 1; i <= n; i ++ ) scanf("%lld", &s[i]), s[i] += s[i - 1];
    scanf("%d", &T);
    while(T -- ) Solve();
    return 0;
}