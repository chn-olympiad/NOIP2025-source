#include <bits/stdc++.h>
constexpr long long linf = 0x3f3f3f3f3f3f3f3fll;
class ST
{
    struct node
    {
        long long mx;
    };
    int n;
    std::vector<node> data;
    int ls(int p)
    {
        return 2*p+1;
    }
    int rs(int p)
    {
        return 2*p+2;
    }
    int mid(int s, int t)
    {
        return s + (t-s)/2;
    }
    void push_up(int p)
    {
        data[p].mx = std::max(data[ls(p)].mx, data[rs(p)].mx);
    }
    void build(int s, int t, int p, const std::vector<long long> &a)
    {
        if (s == t)
        {
            data[p].mx = a[s];
            return;
        }
        int m = mid(s, t);
        build(s, m, ls(p), a);
        build(m+1, t, rs(p), a);
        push_up(p);
    }
    long long pquery(int l, int r, int s, int t, int p)
    {
        if (l <= s && t <= r)
            return data[p].mx;
        int m = mid(s, t);
        long long mx = -linf;
        if (m >= l)
            mx = std::max(mx, pquery(l, r, s, m, ls(p)));
        if (m < r)
            mx = std::max(mx, pquery(l, r, m+1, t, rs(p)));
        return mx;
    }
public:
    void init(int _n, const std::vector<long long> &a)
    {
        n = _n;
        data.assign(4*n, node());
        build(0, n-1, 0, a);
    }
    long long query(int l, int r)
    {
        if (l > r) return -linf;
        return pquery(l, r, 0, n-1, 0);
    }
};
int main()
{
    std::freopen("query.in", "r", stdin);
    std::freopen("query.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::vector<long long> a(n);
    for (int i = 0; i < n; ++i)
        std::cin >> a[i];
    for (int i = 1; i < n; ++i)
        a[i] += a[i-1];
    ST mxtr;
    mxtr.init(n, a);
    int q;
    std::cin >> q;
    while (q--)
    {
        int L, R;
        std::cin >> L >> R;
        unsigned long long ans = 0;
        for (int i = 0; i < n; ++i)
        {
            long long mx = -linf;
            for (int l = std::max(0, i-R+1); l <= i; ++l)
            {
                mx = std::max(mx, mxtr.query(std::max(i, l+L-1), std::min(n-1, l+R-1))-(l ? a[l-1] : 0));
            }
            ans ^= 1ull*(i+1)*mx;
        }
        std::cout << ans << '\n';
    }
    return 0;
}