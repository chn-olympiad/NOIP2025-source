#include <cstring>
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#include <functional>
#include <bitset>
#include <cmath>

namespace std {
    class Read {
        public:
        template<typename T>
        inline Read operator >> (T & x) {
            T sum = 0, opt = 1;
            char ch = getchar();
            while(!isdigit(ch)) opt = (ch == '-') ? -1 : 1, ch = getchar();
            while( isdigit(ch)) sum = (sum << 1) + (sum << 3) + (ch ^ 48), ch = getchar();
            x = sum * opt; return *this;
        }
    };
}
#define int long long
#define all(a) a.begin(), a.end()

using namespace std; Read fin;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int Mod = 998244353;

int lowbit(int x) {
    return x & -x;
}

void solve() {
    int n, m; fin >> n >> m;

    vector<int> fa(n + 1);
    vector<vector<int> > son(n + 1);
    for (int i = 2; i <= n; i ++ )
        fin >> fa[i], son[fa[i]].push_back(i);

    vector<int> dep(n + 1);
    dep[0] = -1;

    function<int(int)> dfs = [&](int u) {
        dep[u] = dep[fa[u]] + 1;

        for (auto v : son[u])
            dfs(v);
        return 0;
    };

    dfs(1);

    int res = 0, sum = 0;
    
    int mask = 1 << n;
    mask -- ;
    vector<int> arr(n + 1, mask);

    function<int(int)> judge = [&](int u) -> int {
        int now = arr[u];
        for (auto v : son[u]) {
            now &= judge(v);
        }
        sum += log2(lowbit(now) + 0.2);
        return now;
    };

    dfs = [&](int u) -> int {
        if (u == n + 1) {
            sum = 0;
            judge(1);
            res = max(res, sum);
            return 0;
        }
        int backup = arr[u];
        for (int i = 0; i < n; i ++ ) {
            arr[u] &= mask - (1 << i);
            dfs(u + 1);
            arr[u] = backup;
        }
        return arr[u];
    };

    dfs(1);

    cout << res << endl;
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int T; fin >> T;
    while(T -- ) solve();
}