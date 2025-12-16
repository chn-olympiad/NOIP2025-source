const int maxn = ;
struct sgt
{
    #define ls (p << 1)
    #define rs (p << 1 | 1);
    #define mid (l + r >> 1)
    struct node
    {
    } tree[maxn << 2];
    void pu(int p)
    {
    }
    void build(int p, int l, int r)
    {
        if (l == r)
        {
            return;
        }
        build(ls, l, mid), build(rs, mid + 1, r);
        pu(p);
    }
    void update(int p, int l, int r, int x, int y)
    {
        if (l >= x && r <= y)
        {
            return;
        }
        if (x <= mid) update(ls, l, mid, x, y);
        if (y > mid) update(rs, mid + 1, r, x, y);
        pu(p);
    }
    int ask(int p, int l, int r, int x, int y)
    {
        if (l >= x && r <= y)
        {
            return; 
        }
        int ans = 0;
        if (x <= mid) ans += ask(ls, l, mid, x, y);
        if (y > mid) ans += ask(rs, mid + 1, r, x, y);
        return ans;
    }
};