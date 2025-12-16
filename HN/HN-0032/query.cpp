#include <bits/stdc++.h>
using std::cin;
using std::cout;

namespace solution {
    using u64 = unsigned long long;
    using i64 = long long;
    const int N = 5e4 + 5, M = 3e3 + 5;
    int n, q, a[N], L[N], R[N];
    i64 s[N], st[25][M];
    std::vector<int> res[N];
    u64 answer[N];
    void solve(){
        cin >> n;
        for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
        cin >> q; int mxl = 0;
        for(int i = 1; i <= q; i++) cin >> L[i] >> R[i], mxl = std::max(mxl, R[i]);
        long long mem = 1ll * n * mxl;
        std::cerr << mem << '\n';
        if(1ll * n * mxl <= int(1e7)){
            for(int i = 1; i <= n; i++) res[i].resize(mxl + 1);
            for(int len = 1; len <= mxl; len++){
                std::priority_queue<std::pair<i64, int>> q;
                for(int i = 1, j = len; i <= n; i++, j++){
                    while(q.size() && i >= q.top().second + len) q.pop();
                    if(j <= n) q.emplace(s[j] - s[i - 1], i);
                    res[i][len] = q.top().first;
                }
            }
            for(int i = 1; i <= n; i++){
                for(int j = 1; j <= mxl; j++) st[0][j] = res[i][j];
                for(int j = 1; j < 20; j++){
                    for(int k = 1; k + (1 << j) - 1 <= mxl; k++){
                        st[j][k] = std::max(st[j - 1][k], st[j - 1][k + (1 << (j - 1))]);
                    }
                }
                for(int j = 1; j <= q; j++){
                    int s = std::__lg(R[j] - L[j] + 1);
                    i64 ans = std::max(st[s][L[j]], st[s][R[j] - (1 << s) + 1]);
                    answer[j] ^= u64(i) * u64(ans);
                }
            }
            for(int i = 1; i <= q; i++) std::cout << answer[i] << '\n';
            return;
        }
        for(int i = 1; i <= q; i++){
            int l = L[i], r = R[i];
            if(l == r){
                std::priority_queue<std::pair<i64, int>> q;
                u64 ans = 0;
                for(int i = 1, j = l; i <= n; i++, j++){
                    while(q.size() && i >= q.top().second + l) q.pop();
                    if(j <= n) q.emplace(s[j] - s[i - 1], i);
                    ans ^= u64(i) * u64(q.top().first);
                }
                std::cout << ans << '\n';
            }
        }
    }
};

signed main(){
    #ifndef LOCAL
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    #endif
    std::ios::sync_with_stdio(false), cin.tie(nullptr);
    solution::solve();
    return 0;
}

// [query.cpp] think twice, code once.
// Written by xiezheyuan
