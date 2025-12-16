// 0 pts

#include <bits/stdc++.h>

#define lg __lg
#define popcnt __builtin_popcount

using namespace std;
using i64 = long long;

constexpr int N = 8000;

inline int low_zero(int val)
{
    val = ~val;
    return val & -val;
}

int n;

// 1 ~ 4
struct Solver1 {
    vector<vector<int>> f, tree;

    int solve(int u)
    {
        int siz = 1;
        f[u][1] = 1;

        for (auto v : tree[u]) {
            int sub = solve(v);
            vector<int> nxt_f(1 << n);

            for (int i = 0; i < 1 << n; ++i) {
                if (popcnt(i) > siz)
                    continue;
                for (int j = 0; j < 1 << n; ++j) {
                    if (popcnt(j) > sub)
                        continue;
                    for (int k = 0; k < n; ++k) {
                        int nxt = i | j | (1 << k);
                        nxt_f[nxt] = max(nxt_f[nxt], f[u][i] + f[v][j] + lg(low_zero(nxt)));
                    }
                }
            }

            swap(f[u], nxt_f);
            siz += sub;
        }

        return siz;
    }

    void main()
    {
        int m;
        cin >> m;

        tree.resize(n + 1);
        f.resize(n + 1, vector<int>(1 << n));
        for (int i = 2; i <= n; ++i) {
            int p;
            cin >> p;
            tree[p].push_back(i);
        }

        solve(1);
        cout << *max_element(f[1].begin(), f[1].end()) << '\n';
    }
};

struct Solver2 {
    int ans = 0;
    vector<vector<int>> tree;

    bitset<N> solve(int u)
    {
        bitset<N> cur;
        for (auto v : tree[u])
            cur |= solve(v);
        cur = ~cur;

        int pos = cur._Find_first();
        if (pos < N)
            cur[pos] = false;
        
        ans += cur._Find_first();
        return ~cur;
    }
    
    void main()
    {
        int m;
        cin >> m;

        tree.resize(n + 1);
        for (int i = 2; i <= n; ++i) {
            int p;
            cin >> p;
            tree[p].push_back(i);
        }

        solve(1);
        cout << ans << '\n';
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int t;
    cin >> t;

    while (t-- > 0) {
        cin >> n;
        if (n <= 13)
            Solver1().main();
        else
            Solver2().main();
    }

    cout << flush;
    return 0;
}

// !noip@Nov29,2025:dream