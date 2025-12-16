#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
using namespace std;

#define int long long

const int MAXN = 2e5;
const int mod = 998244353;

int a[MAXN];

int n, m;

int vis[MAXN];

int ans = 0;

vector<int> vec[2];

vector<pair<int, pair<int, int>>> v;

bool check()
{
    // 先找出最优解
    int ans = 0;
    if (vec[0].empty())
    {
        if (m / 2 - 1 >= 0 && !vec[1].empty())
            ans = vec[1][min(m / 2, (int)vec[1].size()) - 1];
    }
    else
    {
        ans = vec[0][min((int)vec[0].size(), m) - 1];
        if (m / 2 - 1 >= 0 && !vec[1].empty())
            ans = max(ans, vec[1][min(m / 2, (int)vec[1].size()) - 1]);
        for (int i = 1; i <= vec[1].size(); i++) // 选几个2
        {
            if (m - i * 2 <= 0)
                break;
            ans = max(ans, vec[1][i - 1] + vec[0][min((int)(m - i * 2), (int)vec[0].size()) - 1]);
        }
    }

    v.clear();
    for (int i = 1; i <= n; i++)
        v.push_back({a[i] * (vis[i] ? 1 : 2), {a[i], vis[i] + 1}});
    sort(v.begin(), v.end(), greater<pair<int, pair<int, int>>>());
    int tmpm = m;
    int tmpans = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (tmpm < v[i].second.second)
            continue;
        tmpm -= v[i].second.second;
        tmpans += v[i].second.first;
    }

    return tmpans >= ans;
}

void dfs(int x)
{
    if (x > n)
    {
        if (check())
            ans++;
        return;
    }

    vis[x] = 1;
    if (!vec[vis[x]].size())
        vec[vis[x]].push_back(a[x]);
    else
        vec[vis[x]].push_back(a[x] + vec[vis[x]].back());
    dfs(x + 1);
    vec[vis[x]].pop_back();

    vis[x] = 0;
    if (!vec[vis[x]].size())
        vec[vis[x]].push_back(a[x]);
    else
        vec[vis[x]].push_back(a[x] + vec[vis[x]].back());
    dfs(x + 1);
    vec[vis[x]].pop_back();
}

int read()
{
    int x = 0, f = 1;
    char c = 0;
    while (c < '0' || c > '9')
    {
        c = getchar();
        if (c == '-')
            f = -1;
    }
    while (c >= '0' && c <= '9')
    {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}

int fpow(int a, int b)
{
    if (b < 0)
        return 1;
    int res = 1;
    while (b)
    {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

namespace M_2
{
    void solve()
    {
        int ans = fpow(2, n);
        a[n + 1] = 0;
        for (int i = 1; i <= n; i++)             // 第一个1出现的位置
            for (int j = i + 1; j <= n + 1; j++) // 第二个1出现的位置
            {
                int A = a[i], B = a[j];
                int k = 1; // 第一个2出现的位置
                if (k == i)
                    k++;
                if (k == j)
                    k++;
                int C = a[k];
                if (A + B >= C) // 对答案无影响
                    continue;
                if (B * 2 < C && C < A * 2) // 不成立，因为会先买A
                {
                    // cout << i << " " << j << " " << k << endl;
                    ans = (ans - fpow(2, n - j) + mod) % mod;
                }
            }
        cout << ans << "\n";
    }
};

// namespace SUB
// {
//     int dfs(int x, int y, int buy2)
//     {
//         if (x > n)
//             return y == 0;
//         int res = 0;
//         // 选1
//         if (!(buy2 && y == 0)) // 如果买过2而且没钱了，就不行
//             (res += dfs(x + 1, y - 1, buy2)) %= mod;
//         if (y == 0 && !buy2) // 没买过2但没钱没关系。
//             (res += dfs(x + 1, 0, buy2)) %= mod;
//         // 选2
//         if (y > 1)
//             (res += dfs(x + 1, y - 2, 1)) %= mod; // 选2买
//         (res += dfs(x + 1, y, buy2)) %= mod;      // 选2不买
//         return res;
//     }
// };

void solve()
{
    n = read();
    m = read();

    for (int i = 1; i <= n; i++)
        a[i] = read();

    // cout << SUB::dfs(1, m, 0) << "\n";
    // return;

    bool flag = true;
    for (int i = 2; i <= n; i++)
        if (a[i] != a[i - 1])
            flag = false;

    if (flag && n > 10)
    {
        cout << fpow(2, n);
        return;
    }

    sort(a + 1, a + n + 1, greater<int>());

    if (m == 2)
    {
        M_2::solve();
        return;
    }

    ans = 0;
    dfs(1);
    cout << ans << "\n";
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--)
        solve();
    // cerr << clock() * 1.0 / CLOCKS_PER_SEC;
}
/*
0 1
20 24
721779902 950212105 538055516 652304221 506559317 571038934 821243861 906656768 940406575 584274554 764960564 524067743 632686392 627933298 611967754 950149702 538055516 819799375 722742487 571038934
*/