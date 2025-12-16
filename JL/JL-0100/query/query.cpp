

#include <iostream>
using namespace std;
const int N = 50005;
typedef long long LL;
const LL inf = -1e18;
int a[N], n, Q, q[N];
LL s[N], w[N << 2], tag[N << 2];
unsigned long long ans;
void build(int u,int l,int r)
{
    tag[u] = w[u] = inf;
    if (l == r)
        return;
    int mid = (l + r) >> 1;
    build(u << 1, l, mid);
    build(u << 1 | 1, mid + 1, r);
}
inline void maketag(int u,LL x)
{
    w[u] = max(w[u], x);
    tag[u] = max(tag[u], x);
}
inline void pushdown(int u)
{
    if (tag[u] != inf)
    {
        maketag(u << 1, tag[u]);
        maketag(u << 1 | 1, tag[u]);
        tag[u] = inf;
    }
}
void update(int u,int l,int r,int L,int R,LL x)
{
    if (L <= l && r <= R)
    {
        maketag(u, x);
        return;
    }
    int mid = (l + r) >> 1;
    pushdown(u);
    if (L <= mid)
        update(u << 1, l, mid, L, R, x);
    if (mid < R)
        update(u << 1 | 1, mid + 1, r, L, R, x);
}
void query(int u,int l,int r)
{
    if (l == r)
    {
        unsigned long long x = w[u];
        x = x * (unsigned long long)l;
        ans ^= x;
        return;
    }
    pushdown(u);
    int mid = (l + r) >> 1;
    query(u << 1, l, mid);
    query(u << 1 | 1, mid + 1, r);
}
void work()
{
    cin >> n;
    for (int i=1;i<=n;i++)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    cin >> Q;
    while (Q--)
    {
        int L, R;
        cin >> L >> R;
        if (L == R)
        {
            int hh = 0, tt = -1;
            ans = 0;
            for (int i=1;i<=n;i++)
            {
                while (hh <= tt && q[hh] + L - 1 < i)
                    hh ++;
                if (i + L - 1 <= n)
                    while (hh <= tt && s[i + L - 1] - s[i - 1] >= s[q[tt] + L - 1] - s[q[tt] - 1])
                        tt --;
                q[++ tt] = i;
                ans ^= (unsigned long long)(i * (s[q[hh] + L - 1] - s[q[hh] - 1]));
            }
            cout << ans << '\n';
            continue;
        }
        build(1, 1, n);
        for (int r=L;r<=n;r++)
            for (int l=max(1,r-R+1);l+L-1<=r;l++)
                update(1, 1, n, l, r, s[r] - s[l - 1]);
        ans = 0;
        query(1, 1, n);
        cout << ans << '\n';
    }
}
int main()
{
    freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int _T = 1;
    //cin >> _T;
    while (_T--)
        work();
    return 0;
}
