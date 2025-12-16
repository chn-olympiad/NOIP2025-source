#include <bits/stdc++.h>
using namespace std;

const long long inf = 0x3f3f3f3f;

struct Node
{
    int maxx, minn;
    int ls, rs;
    int lazy;

    Node() : maxx(-inf), minn(inf), ls(0), rs(0), lazy(-inf) {}
};

int n, q;
int a[50005];
long long sum[50005];
int tot;
Node tree[200005];

void push_down(int x)
{
    if (tree[x].lazy > -inf)
    {
        int &ls = tree[x].ls, &rs = tree[x].rs;
        int val = tree[x].lazy;
        if (!ls)
            ls = ++tot, tree[ls] = Node();
        tree[ls].maxx = max(tree[ls].maxx, val);
        tree[ls].minn = max(tree[ls].minn, val);
        tree[ls].lazy = max(tree[ls].lazy, val);
        if (!rs)
            rs = ++tot, tree[rs] = Node();
        tree[rs].maxx = max(tree[rs].maxx, val);
        tree[rs].minn = max(tree[rs].minn, val);
        tree[rs].lazy = max(tree[rs].lazy, val);
        tree[x].lazy = -inf;
    }
}

void upd(int &x, int l, int r, int left, int right, int val)
{
    if (!x)
    {
        x = ++tot;
        tree[x] = Node();
    }
    if (left <= l and r <= right)
    {
        tree[x].maxx = max(tree[x].maxx, val);
        tree[x].minn = max(tree[x].minn, val);
        tree[x].lazy = max(tree[x].lazy, val);
        return ;
    }
    push_down(x);
    int mid = (l + r) >> 1;
    if (left <= mid)
        upd(tree[x].ls, l, mid, left, right, val);
    if (mid < right)
        upd(tree[x].rs, mid + 1, r, left, right, val);
    tree[x].maxx = max(tree[tree[x].ls].maxx, tree[tree[x].rs].maxx);
    tree[x].minn = max(tree[tree[x].ls].minn, tree[tree[x].rs].minn);
    return ;
}

int query(int x, int l, int r, int p)
{
    if (!x or tree[x].maxx == -inf)
        return -inf;
    if (l == r or tree[x].minn == tree[x].maxx)
        return tree[x].maxx;
    push_down(x);
    int mid = (l + r) >> 1;
    if (p <= mid)
        return query(tree[x].ls, l, mid, p);
    else
        return query(tree[x].rs, mid + 1, r, p);
}

int main()
{
    // freopen("candy7.in", "r", stdin);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], sum[i] = sum[i - 1] + a[i];
    int rt;
    cin >> q;
    while (q--)
    {
        int L, R;
        cin >> L >> R;
        rt = tot = 0;
        tree[0] = Node();
        for (int len = L; len <= R; len++)
        {
            for (int i = 1; i + len - 1 <= n; i++)
            {
                int j = i + len - 1;
                upd(rt, 1, n, i, j, sum[j] - sum[i - 1]);
            }
        }
        unsigned long long res = 0;
        for (unsigned long long i = 1; i <= n; i++)
        {
            res ^= 1ull * i * query(rt, 1, n, i);
            // cout << "i = " << i << " " << query(rt, 1, n, i) << "\n";
        }
        cout << res << "\n";
    }
    
}