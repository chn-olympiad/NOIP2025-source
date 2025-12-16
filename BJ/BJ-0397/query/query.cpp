#include<bits/stdc++.h>
using namespace std;
const int N = 50010;
#define int long long int
int n, q;
int a[N];
struct Node
{
    int l, r;
    int maxn, tag;
}tr[N * 4];
#define ls u << 1
#define rs u << 1 | 1
inline void pushdown(int u)
{
    if(tr[u].tag == -0x7fffffff) return ;
    tr[u << 1].tag = max(tr[u << 1].tag, tr[u].tag);
    tr[u << 1 | 1].tag = max(tr[u << 1 | 1].tag, tr[u].tag);
    tr[u << 1].maxn = max(tr[u << 1].maxn, tr[u].tag);
    tr[u << 1 | 1].maxn = max(tr[u << 1 | 1].maxn, tr[u].tag);
    tr[u].tag = -0x7fffffff;
}
inline void pushup(int u)
{
    tr[u].maxn = max(tr[ls].maxn, tr[rs].maxn);
}
inline void build(int u, int l, int r)
{
    if(l == r) tr[u] = {l, r, -0x7fffffff, -0x7fffffff};
    else
    {
        tr[u] = {l, r, -0x7fffffff, -0x7fffffff};
        int mid = l + r >> 1;
        build(ls, l, mid);
        build(rs, mid + 1, r);
        pushup(u);
    }
}
inline int query(int u, int l, int r)
{
    if(tr[u].l >= l && tr[u].r <= r) return tr[u].maxn;
    int ans = -0x7fffffff;
    pushdown(u);
    int mid = tr[u].l + tr[u].r >> 1;
    if(l <= mid) ans = max(ans, query(ls, l, r));
    if(r >= mid + 1) ans = max(ans, query(rs, l, r));
    pushup(u);
    return ans;
}
inline void modify(int u, int l, int r, int c)
{
    if(tr[u].l >= l && tr[u].r <= r)
    {
        tr[u].tag = max(tr[u].tag, c);
        tr[u].maxn = max(tr[u].maxn, c);
        return ;
    }
    pushdown(u);
    int mid = tr[u].l + tr[u].r >> 1;
    if(l <= mid) modify(u << 1, l, r ,c);
    if(r >= mid + 1) modify(u << 1 | 1 , l, r, c);
    pushup(u);
}
int s[N];
signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(register int i = 1; i <= n; i ++) scanf("%lld", &a[i]);
    for(register int i = 1; i <= n; i ++) s[i] = s[i - 1] + a[i];
    cin >> q;
    while(q -- )
    {
        int L, R;
        scanf("%lld%lld", &L, &R);
        unsigned long long ans = 0;
        build(1, 1, n);
        for(register int len = L; len <= R; len ++ )
        {
            for(register int j = 1; j + len - 1 <= n; j ++ )
            {
                int MAX = s[j + len - 1] - s[j - 1];
                modify(1,j, j + len - 1, MAX);
            }
        }
        for(register int i = 1; i <= n; i ++) ans = ans ^ (unsigned long long)(query(1, i, i) * i);
        cout << ans << endl;
    }
    return 0;
} 