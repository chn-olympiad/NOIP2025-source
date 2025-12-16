#include <iostream>
#include <cstdio>
#define mid ((l+r)>>1)
#define ls (p<<1)
#define rs (ls^1)
#define int long long

using namespace std;

const int N = 5e4 + 5, INF = 1e9;
int n, a[N], q, l, r, t[N<<3], s[N];

int query(int p, int l, int r, int ll, int rr)
{
    if(ll <= l && r <= rr)
        return t[p];
    int res = -INF;
    if(ll <= mid)   res = max(res, query(ls, l, mid, ll, rr));
    if(rr > mid)    res = max(res, query(rs, mid + 1, r, ll, rr));
    return res;
}

void build(int p, int l, int r)
{
    t[p] = s[l];
    if(l == r)  return ;
    build(ls, l, mid), build(rs, mid + 1, r);
    t[p] = max(t[ls], t[rs]);
}

signed main()
{
    scanf("%lld", &n);
    for(int i = 1;i <= n;i++)
        scanf("%lld", &a[i]);
    for(int i = 1;i <= n;i++)
        s[i] = s[i-1] + a[i];
    //for(int i = 1;i <= n;i++)   printf("%lld\n", s[i]);
    build(1, 1, n);
    scanf("%lld", &q);
    while(q--)
    {
        scanf("%lld %lld", &l, &r);
        int res = 0ll;
        for(int i = 1;i <= n;i++)
        {
            int mx = -INF;
            for(int j = max(i-r + 1, 1ll);j <= i;j++)
            {
                mx = max(mx, query(1, 1, n, min(max(j + l - 1, i), n), min(j + r - 1, n)) - s[j-1]);
            }
            long long tmp = mx * i;
            res ^= tmp;
        }
        printf("%lld\n", res);
    }
    return 0;
}
