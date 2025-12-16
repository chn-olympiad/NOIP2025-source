#include <bits/stdc++.h>

#define int long long
#define endl "\n"

using namespace std;
using ull = unsigned long long;

constexpr int M = 998244353;

struct Item
{
    int a = 0, w = 1;
    bool operator<(const Item &o) const
    {
        bool flag = 0;
        if (a * o.w != o.a * w)
            flag = a * o.w < o.a * w;
        else
            flag = a < o.a;
        return !flag;
    }
};

int qpow(int a, int b)
{
    int ans = 1;
    while (b > 0)
    {
        if (b & 1)
            ans = ans * a % M;
        a = a * a % M;
        b >>= 1;
    }
    return ans;
}
int inv(int a)
{
    return qpow(a, M - 2);
}

constexpr int N = 100000;
vector<int> fct(N + 1), ifct(N + 1);

void calc()
{
    fct[0] = ifct[0] = 1;
    for (int i = 1; i <= N; ++i)
    {
        fct[i] = fct[i - 1] * i % M;
        ifct[i] = inv(fct[i]);
    }
}

int Comb(int m, int n)
{
    return fct[n] * ifct[m] % M * ifct[n - m] % M;
}

void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1);
    vector<Item> v{Item{0, 1}}, w{Item{0, 2}};
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i];
        v.push_back(Item{a[i], 1});
        w.push_back(Item{a[i], 2});
    }
    sort(a.begin() + 1, a.end(), greater<int>());
    stable_sort(v.begin() + 1, v.end());
    stable_sort(w.begin() + 1, w.end());

    int ans = qpow(2, n);
    for (int i = 1; i <= n; ++i)
    {
        int j = lower_bound(v.begin() + 1, v.end(), w[i]) - v.begin();
        int cost = 0;
        for (int l = j - 1; l >= 1; --l)
        {
            if (v[l].a == w[i].a)
                continue;
            if (v[l].a >= w[i].a)
                break;

            int m2 = m - 1 - (1) - (i - 1);
            if (m2 < 0)
                continue;
            int n2 = l - 2;
            if (m2 > n2)
                continue;

            // find first r s.t. a[r]<w[i].a-v[l].a
            int target = w[i].a - v[l].a;
            int r = upper_bound(a.begin() + 1, a.end(), target, greater<int>()) - a.begin();
            if (r <= n)
            {
                // 2^0+2^1+...+2^(n-r)
                ans -= (qpow(2, n - r + 1) - 1) * Comb(m2, n2) % M;
                ans %= M;
            }
            /*for (int r = n; r >= j; --r)
            {
                if (v[l].a + v[r].a >= w[i].a)
                    break;
                // l~r quan bu v[i]=1
                ans -= qpow(2, n - r) * Comb(m2, n2) % M;
                ans %= M;
            }*/
            ans = (ans - Comb(m2, n2)) % M;
        }
    }
    ans = (ans % M + M) % M;
    cout << ans << endl;
}

signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    calc();

    int c, T;
    cin >> c >> T;
    while (T--)
    {
        solve();
    }

    return 0;
}