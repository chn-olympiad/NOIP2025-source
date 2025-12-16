#include <bits/stdc++.h>
#define int long long
using namespace std;

#define ls (u<<1)
#define rs (u<<1|1)
#define U tr[u]
#define Ls tr[ls]
#define Rs tr[rs]

const int N=5e4+10, INF=1e18;

struct Node { int l, r, x, t; };

Node tr[N<<2];

void pushup(int u)
{
    U.x = max(Ls.x, Rs.x);
}

void build(int u, int l, int r)
{
    U.l = l; U.r = r; U.x = -INF; U.t = -INF;
    if(l == r)
        return ;
    int mid = (l+r) >> 1;
    build(ls, l, mid);
    build(rs, mid+1, r);
    pushup(u);
}

void pushdown(int u)
{
    Ls.x = max(Ls.x, U.t); Ls.t = max(Ls.t, U.t);
    Rs.x = max(Rs.x, U.t); Rs.t = max(Rs.t, U.t);
    U.t = -INF;
}

void modify(int u, int ql, int qr, int k)
{
    if(ql>U.r || U.l>qr)
        return ;
    if(ql<=U.l && U.r<=qr)
    {
        U.t = max(U.t, k);
        U.x = max(U.x, k);
        return ;
    }
    pushdown(u);
    modify(ls, ql, qr, k);
    modify(rs, ql, qr, k);
    pushup(u);
}

int query(int u, int qx)
{
    if(U.l>qx || U.r<qx)
        return -INF;
    if(U.l == U.r)
        return U.x;
    pushdown(u);
    return max(query(ls, qx), query(rs, qx));
}

int n, q;
int a[N], b[N];

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n;
    build(1, 1, n);
    for(int i=1; i<=n; i++)
        cin >> a[i], b[i] = b[i-1] + a[i];
    cin >> q;
    while(q --)
    {
        int l, r; cin >> l >> r;
        build(1, 1, n);
        for(int L=l; L<=r; L++)
        {
            for(int i=1; i+L-1<=n; i++)
            {
                modify(1, i, i+L-1, b[i+L-1]-b[i-1]);
            }
        }
        unsigned int ans = 0;
        for(int i=1; i<=n; i++)
            ans ^= i * query(1, i);
        cout << ans << '\n';
    }
    return 0;
}
