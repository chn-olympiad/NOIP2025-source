#include <bits/stdc++.h>
using namespace std;
using ll = long long;

constexpr int maxn = 8005;
int T;
int n, m;
vector<int> edge[maxn];

namespace solve1{

inline void solve() {
    
}
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 2; i <= n; ++i) {
            int x; cin >> x;
            edge[x].push_back(i);
        }


    }
    
    return 0;
}