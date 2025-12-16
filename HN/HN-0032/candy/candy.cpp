#include <bits/stdc++.h>
using std::cin;
using std::cout;

namespace solution {
    const int N = 1e5 + 5;
    using i64 = long long;
    int n; i64 m, tw;
    struct candy { i64 x, y; } a[N];
    i64 calc(i64 x){
        int p = 1; i64 cnt = 0;
        for(; p < n; ){
            int q = p; i64 sum = 0;
            for(; q <= n; q++){
                if(sum + a[q].x > tw) break;
                sum += a[q].x;
            }
            if(sum <= a[p].x) break;
            if(sum <= tw && x >= sum){
                cnt += q - p, x -= sum;
                p = q;
            }
            else break;
        }
        cnt += (x / tw) * 2, x = x % tw;
        if(p <= n && x >= a[p].x) cnt++;
        return cnt;
    }
    void solve(){
        cin >> n >> m, tw = LLONG_MAX;
        for(int i = 1; i <= n; i++){
            cin >> a[i].x >> a[i].y;
            tw = std::min(tw, a[i].x + a[i].y);
        }
        std::sort(a + 1, a + n + 1, [](candy x, candy y){
            return x.x < y.x;
        });
        std::cout << calc(m) << '\n';
    }
}

signed main(){
    #ifndef LOCAL
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    #endif
    std::ios::sync_with_stdio(false), cin.tie(nullptr);
    solution::solve();
    return 0;
}

// [template.cpp] think twice, code once.
// Written by xiezheyuan
