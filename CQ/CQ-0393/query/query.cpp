#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int ll
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;
const int N = 2e5 + 5;
bool __st__;
int n, q;
int a[N];
int pre[N];
struct node
{
    int r, id;
    bool operator<(const node &T) const &
    {
        return r < T.r;
    }
};
vector<node> qry[N];
struct SGT
{
#define ls (id << 1)
#define rs (id << 1 | 1)
#define mid ((tl + tr) >> 1)
    struct node
    {
        int val, tag;
        node(int _val = -1e18, int _tag = -1e18) : val(_val), tag(_tag) {}
    } seg[N << 2];
    void merge(int id) { seg[id].val = max(seg[ls].val, seg[rs].val); }
    void pushd(int id)
    {
        if (seg[id].tag != -1e18)
        {
            seg[ls].tag = max(seg[ls].tag, seg[id].tag);
            seg[rs].tag = max(seg[rs].tag, seg[id].tag);
            seg[ls].val = max(seg[ls].val, seg[id].tag);
            seg[rs].val = max(seg[rs].val, seg[id].tag);
            seg[id].tag = -1e18;
        }
    }
    void build(int id, int tl, int tr)
    {
        seg[id] = node();
        if (tl == tr)
            return;
        build(ls, tl, mid);
        build(rs, mid + 1, tr);
    }
    void upd(int id, int tl, int tr, int l, int r, int val)
    {
        if (tl > r || tr < l)
            return;
        if (l <= tl && tr <= r)
        {
            seg[id].tag = max(seg[id].tag, val);
            seg[id].val = max(seg[id].val, val);
            return;
        }
        pushd(id);
        upd(ls, tl, mid, l, r, val);
        upd(rs, mid + 1, tr, l, r, val);
    }
    int qry(int id, int tl, int tr, int x)
    {
        if (tl > x || tr < x)
            return -1e18;
        else if (tl == tr)
            return seg[id].val;
        pushd(id);
        return max(qry(ls, tl, mid, x), qry(rs, mid + 1, tr, x));
    }
#undef mid
} T;
ull calc(int l, int r)
{
    T.build(1, 1, n);
    for (int len = l; len <= r; len++)
    {
        for (int i = 1; i + len - 1 <= n; i++)
        {
            int j = i + len - 1;
            int sum = pre[j] - pre[i - 1];
            T.upd(1, 1, n, i, j, sum);
        }
    }
    ull ret = 0;
    for (int i = 1; i <= n; i++)
        ret ^= ull(i) * ull(T.qry(1, 1, n, i));
    return ret;
}
ull ans[N];
bool __ed__;
void PrintMemUse() { cerr << (&__st__ - &__ed__) / 1048576.0 << '\n'; }
signed main()
{
    FASTIO;
    PrintMemUse();
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i],
            pre[i] = pre[i - 1] + a[i];
    cin >> q;
    for (int i = 1; i <= q; i++)
    {
        int l, r;
        cin >> l >> r;
        qry[l].push_back({r, i});
        cout << calc(l, r) << '\n';
    }
    // for (int i = 1; i <= n; i++)
    //     sort(qry[i].begin(), qry[i].end());
    // for (int l = 1; l <= n; l++)
    // {
    //     if (qry[l].empty())
    //         continue;
    //     T.build(1, 1, n);
    //     int cur = 0;
    //     for (int len = l; len <= qry[l].back().r; len++)
    //     {
    //         for (int i = 1; i + len - 1 <= n; i++)
    //         {
    //             int j = i + len - 1;
    //             int sum = pre[j] - pre[i - 1];
    //             T.upd(1, 1, n, i, j, sum);
    //         }
    //         if (len == qry[l][cur].r)
    //         {
    //             ull &ret = ans[qry[l][cur].id];
    //             ret = 0;
    //             for (int i = 1; i <= n; i++)
    //                 ret ^= ull(i) * ull(T.qry(1, 1, n, i));
    //             cur++;
    //         }
    //     }
    // }
    // for (int i = 1; i <= q; i++)
    //     cout << ans[i] << '\n';
    return 0;
}
/*
g++ ../query.cpp -o ./query.exe -std=c++14 -O2 -Wall
./query.exe


*/