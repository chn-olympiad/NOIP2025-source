// 28 pts

#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

constexpr int MOD = 998244353, INF = 0x3f3f3f3f;

inline int add(int x, int y) { return ((x + y) % MOD + MOD) % MOD; }
inline int mul(int x, int y) { return i64(x) * y % MOD; }

// 1 ~ 25
struct Solver1 {
    int n, m, ans = 0;
    vector<int> a, w;

    i64 solve1()
    {
        vector<i64> f(m + 1);
        for (int i = 0; i < n; ++i) {
            for (int j = m; j >= w[i]; --j)
                f[j] = max(f[j], f[j - w[i]] + a[i]);
        }
        return f[m];
    }

    i64 solve2()
    {
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int i, int j) {
            if (a[i] * i64(w[j]) != a[j] * i64(w[i]))
                return a[i] * i64(w[j]) > a[j] * i64(w[i]);
            else if (a[i] != a[j])
                return a[i] > a[j];
            else
                return i < j;
        });

        int rem = m;
        i64 res = 0;
        for (auto i : idx) {
            if (rem < w[i])
                continue;
            rem -= w[i];
            res += a[i];
        }

        return res;
    }

    void dfs()
    {
        if (w.size() == n) {
            if (solve1() == solve2())
                ans = add(ans, 1);
            return;
        }

        w.push_back(1);
        dfs();
        w.back() = 2;
        dfs();
        w.pop_back();
    }

    void main()
    {
        cin >> n >> m;
        a.resize(n);
        for (auto& x : a)
            cin >> x;

        dfs();
        cout << ans << '\n';
    }
};

// 18
struct Solver2 {
    void main()
    {
        int n, m;
        cin >> n >> m;

        vector<int> a(n);
        for (auto& x : a)
            cin >> x;

        int ans = 1;
        for (int i = 0; i < n; ++i)
            ans = mul(ans, 2);
        
        cout << ans << '\n';
    }
};

// 10 ~ 12, 19 ~ 20
struct Solver3 {
    void main()
    {
        int n, m;
        cin >> n >> m;

        vector<int> a(n);
        for (auto& x : a)
            cin >> x;
        sort(a.rbegin(), a.rend());

        int ans = 1;
        for (int i = 1; i < n; ++i)
            ans = mul(ans, 2);

        int mx = a[0];
        vector<int> f(n);
        a[0] = INF;
        f[0] = 1;

        for (int i = 1; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                if (a[i] + a[j] >= mx)
                    f[i] = add(f[i], f[j]);
            }
        }

        for (int i = 0; i < n; ++i)
            ans = add(ans, f[i]);

        cout << ans << '\n';
    }
};

// 16
struct Solver4 {
    int n, m;
    vector<int> a;

    i64 solve1()
    {
        vector<i64> f(m + 1);
        for (int i = 0; i < n; ++i) {
            for (int j = m; j >= 2; --j)
                f[j] = max(f[j], f[j - 2] + a[i]);
        }
        return f[m];
    }

    i64 solve2()
    {
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(), [&](int i, int j) {
            if (a[i] != a[j])
                return a[i] > a[j];
            else
                return i < j;
        });

        int rem = m;
        i64 ans = 0;
        for (int i = 0; i < m; ++i) {
            if (rem < 2)
                continue;
            rem -= 2;
            ans += a[i];
        }

        return ans;
    }

    void main()
    {
        cin >> n >> m;
        a.resize(n);
        for (auto& x : a)
            cin >> x;

        int ans = 1;
        for (int i = 0; i < n; ++i)
            ans = mul(ans, 2);
        if (solve1() != solve2())
            ans = add(ans, -1);

        cout << ans << '\n';
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int c, t;
    cin >> c >> t;

    if (c == 18) {
        while (t-- > 0)
            Solver2().main();
    } else if (c == 16) {
        while (t-- > 0)
            Solver4().main();
    } else if ((10 <= c && c <= 12) || (19 <= c && c <= 20)) {
        while (t-- > 0)
            Solver3().main();
    } else {
        while (t-- > 0)
            Solver1().main();
    }

    cout << flush;
    return 0;
}

// !noip@Nov29,2025:dream