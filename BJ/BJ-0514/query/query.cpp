#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5e4 + 10;
typedef unsigned long long ull;
int n;
long long a[MAXN], s[MAXN];
long long t[MAXN * 4], tag[MAXN * 4];
void pushup(int pos)
{
    t[pos] = max(t[pos << 1], t[pos << 1 | 1]);
}
void pushdown(int pos)
{
    t[pos << 1] = max(t[pos << 1], tag[pos]);
    tag[pos << 1] = max(tag[pos << 1], tag[pos]);
    t[pos << 1 | 1] = max(t[pos << 1 | 1], tag[pos]);
    tag[pos << 1 | 1] = max(tag[pos << 1 | 1], tag[pos]);
    tag[pos] = -1e18;
}
void build(int pos, int l, int r)
{
    if (l == r)
    {
        t[pos] = -1e18;
        return;
    }
    int mid = l + r >> 1;
    build(pos << 1, l, mid);
    build(pos << 1 | 1, mid + 1, r);
    pushup(pos);
}
void update(int pos, int l, int r, int ql, int qr, long long d)
{
    if (l == ql && r == qr)
    {
        t[pos] = max(t[pos], d);
        tag[pos] = max(tag[pos], d);
        return;
    }
    pushdown(pos);
    int mid = l + r >> 1;
    if (qr <= mid)
        update(pos << 1, l, mid, ql, qr, d);
    else if (ql > mid)
        update(pos << 1 | 1, mid + 1, r, ql, qr, d);
    else
    {
        update(pos << 1, l, mid, ql, mid, d);
        update(pos << 1 | 1, mid + 1, r, mid + 1, qr, d);
    }
    pushup(pos);
}
long long query(int pos, int l, int r, int x)
{
    if (l == r)
        return t[pos];
    pushdown(pos);
    int mid = l + r >> 1;
    if (x <= mid)
        return query(pos << 1, l, mid, x);
    else
        return query(pos << 1 | 1, mid + 1, r, x);
}
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    int q;
    cin >> q;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        build(1, 1, n);
        for (int i = 1; i < MAXN * 4; i++)
            tag[i] = -1e18;
        for (int length = l; length <= r; length++)
            for (int i = 1; i + length - 1 <= n; i++)
                update(1, 1, n, i, i + length - 1, s[i + length - 1] - s[i - 1]);
        ull ans = 0;
        for (int i = 1; i <= n; i++)
            ans ^= (ull)(i) * query(1, 1, n, i);
        cout << ans << '\n';
    }
    return 0;
}
