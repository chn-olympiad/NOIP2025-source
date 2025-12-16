// T2
// brute force for #1-5
// 20 pts

#include <bits/stdc++.h>
using namespace std;

#define int long long

struct record
{
    int no, a, w;
};

const int N = 305;
int a[N];
bool vis[N];
int dp[N][2*N+5];
int n, m;

bool cmp(record a, record b)
{
    if (a.a*b.w == b.a*a.w)
        return a.a==b.a ? a.no<b.no : a.a>b.a;
    return a.a*b.w > b.a*a.w;
}

bool judge(long long s)
{
    memset(vis, 0, sizeof(vis));
    record v[N];
    int siz = 0;
    for (int i=0; i<n; i++)
        v[siz++] = {i, a[i], (s&(1<<i))==0?1:2};
    sort(v, v+siz, cmp);
    int tot = 0;
    for (int i=0; i<n; i++)
    {
        if (tot+v[i].w > m)
            continue;
        tot += v[i].w;
        vis[i] = true;
    }
    for (int i=0; i<n; i++)
        for (int j=i+1; j<n; j++)
        {
            for (int k=0; k<n; k++)
                if (vis[i]&&vis[j]&&!vis[k])
                    if (v[i].w==1 && v[j].w==1 && v[k].w==2)
                        if (v[i].a+v[j].a < v[k].a)
                            return false;
            for (int k=0; k<n; k++)
                if (!vis[i] && !vis[j] && vis[k])
                    if (v[i].w==1 && v[j].w==1 && v[k].w==2)
                        if (v[i].a+v[j].a > v[k].a)
                            return false;
        }
    if (m-tot == 1)
        for (int i=0; i<n; i++)
            for (int j=0; j<n; j++)
                if (!vis[i] && vis[j])
                    if (v[i].w==2 && v[j].w==1)
                        if (v[i].a > v[j].a)
                            return false;
    return true;
}

int solve()
{
    scanf("%lld%lld", &n, &m);
    for (int i=0; i<n; i++)
        scanf("%lld", &a[i]);
    
    int cnt = 0;
    for (long long s=0; s<(1ll<<n); s++)
    {
        if (judge(s))
            cnt++;
    }
    return cnt;
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, q;
    scanf("%lld%lld", &c, &q);
    while (q--)
        printf("%lld\n", solve());
    return 0;
}