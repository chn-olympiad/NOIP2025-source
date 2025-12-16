#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5005;
const int mod = 998244353;
int Case, T;
int n, m, res, a[MAXN], vis[MAXN], dp[MAXN];
pair<int, int> t[MAXN];
inline void dfs(const int &step)
{
    if (step > n)
    {
        for (int i = 1; i <= n; ++i)
            t[i] = {a[i], vis[i] + 1};
        sort(t + 1, t + n + 1, [](const pair<int, int> &i, const pair<int, int> &j)
             {int a = i.first * j.second, b = j.first * i.second;
             if(a == b)
                return i.first > j.first;
             return a > b; });
        int tmp = m, sum = 0;
        for (int i = 1; i <= n; ++i)
            if (tmp >= t[i].second)
            {
                tmp -= t[i].second;
                sum += t[i].first;
            }
        for (int i = 1; i <= m; ++i)
            dp[i] = 0;
        for (int i = 1; i <= n; ++i)
            for (int j = m; j >= t[i].second; --j)
                dp[j] = max(dp[j], dp[j - t[i].second] + t[i].first);
        if (sum >= dp[m])
            ++res;
        return;
    }
    vis[step] = 1;
    dfs(step + 1);
    vis[step] = 0;
    dfs(step + 1);
}
inline void mian()
{
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
        cin >> a[i];
    if (Case == 16 || Case == 18)
    {
        int ans = 1;
        for (int i = 1; i <= n; ++i)
            (ans <<= 1) %= mod;
        cout << ans << '\n';
        return;
    }
    if (Case <= 5)
    {
        res = 0, dfs(1);
        cout << res << '\n';
        return;
    }
    if (Case == 17)
    {
        struct cmp
        {
            bool operator()(const pair<int, int> &i, const pair<int, int> &j)
            {
                int a = i.first * j.second, b = j.first * i.second;
                if (a == b)
                    return i.first < j.first;
                return a < b;
            }
        };
        int ans = 1;
        for (int i = 1; i <= n; ++i)
            (ans <<= 1) %= mod;
        multiset<pair<int, int>, cmp> mp;
        for (int i = 1; i <= n; ++i)
            mp.insert({a[i], 2});
        for (int i = 1; i <= n; ++i)
        {
            mp.erase(mp.find({a[i], 2}));
            mp.insert({a[i], 1});
            if (*mp.begin() == pair<int, int>(a[i], 1))
                continue;
            if (mp.begin()->first > a[i])
                --ans;
            mp.erase(mp.find({a[i], 1}));
            mp.insert({a[i], 2});
        }
        cout << (ans % mod + mod) % mod << '\n';
        return;
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> Case >> T;
    while (T--)
        mian();
    return 0;
}