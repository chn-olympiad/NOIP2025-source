#include<bits/stdc++.h>
using namespace std;
#define int long long

const int nr = 5e3 + 10;
const int mod = 998244353;
int n, m, a[nr], pw[nr];
bool cmp(int x, int y) { return x > y; }

namespace _subtask1
{
    int res = 0, w[nr], q[3][nr], head[3], tail[3];
    struct node { int a, w; friend bool operator < (const node x, const node y) { return x.a * y.w > y.a * x.w; } } p[nr], np[nr];
    bool check()
    {
        int ans1 = 0, ans2 = 0;

        for (int i = 1; i <= n; i++) np[i] = p[i];
        sort(np + 1, np + n + 1);
        int sum = 0;
        for (int i = 1; i <= n; i++)
            if (sum + np[i].w <= m) sum += np[i].w, ans1 += np[i].a;

        head[1] = head[2] = 1, tail[1] = tail[2] = 0;
        for (int i = 1; i <= n; i++)
            q[p[i].w][++tail[p[i].w]] = p[i].a;
        sum = 0;
        while (sum < m && (head[1] <= tail[1] || head[2] <= tail[2]))
        {
            if (m - sum == 1)
            {
                if (head[1] <= tail[1]) ans2 += q[1][head[1]++], sum++;
                break;
            }
            if (head[1] >= tail[1])
            {
                if (head[2] <= tail[2]) ans2 += q[2][head[2]++], sum += 2;
            }
            if (head[2] > tail[2])
            {
                if (tail[1] - head[1] + 1 >= 2) ans2 += q[1][head[1]] + q[1][head[1] + 1], head[1] += 2, sum += 2;
                else if (head[1] == tail[1]) ans2 += q[1][head[1]++], sum++;
            }
            if (q[2][head[2]] >= q[1][head[1]] + q[1][head[1] + 1])
            {
                ans2 += q[2][head[2]++], sum += 2;
            }
            else ans2 += q[1][head[1]] + q[1][head[1] + 1], head[1] += 2, sum += 2;
        }
        return ans1 == ans2;
    }
    void dfs(int x)
    {
        if (x > n)
        {
            if (check()) res++, res %= mod;
            return;
        }
        p[x].w = 1;
        dfs(x + 1);
        p[x].w = 2;
        dfs(x + 1);
    }
    void solve()
    {
        for (int i = 1; i <= n; i++) p[i].a = a[i];
        dfs(1);
        cout << res << '\n';
    }
}

namespace _subtask2
{
    void solve()
    {
        if (n == 2)
        {
            int res = 3;
            if (a[1] / 2 >= a[2]) res++;
            cout << res << '\n';
            return;
        }

        int res = 0;
        int MX = 1, mx1 = 2, mx2 = 0;
        while (mx1 < n && a[mx1] > a[MX] / 2) mx1++;
        if (a[mx1] <= a[MX] / 2) res += pw[n - mx1];

        res += pw[n - 2];

        MX = 2, mx2 = 2;
        while (mx2 < n && a[mx2] <= a[MX] / 2) mx2++;
        if (a[mx2] > a[MX] / 2) res += pw[n - mx2];

        MX = 1, mx2 = 2;
        while(mx2 < n && a[mx2] <= a[MX] / 2) mx2++;
        if (a[mx2] > a[MX] / 2) res += pw[n - mx2] * (mx2 - 2);

        cout << res << '\n';
    }
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int CASE, T;
    cin >> CASE >> T;
    while (T--)
    {
        cin >> n >> m;
        pw[0] = 1;
        for (int i = 1; i <= n; i++) pw[i] = pw[i - 1] * 2 % mod;
        for (int i = 1; i <= n; i++) cin >> a[i];
        sort(a + 1, a + n + 1, cmp);
        if (CASE <= 5) _subtask1::solve();
        else
            if (m == 2) _subtask2::solve();
    }
    return 0;
}
