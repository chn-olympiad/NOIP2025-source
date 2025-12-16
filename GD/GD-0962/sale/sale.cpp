#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 5005
const int MOD(998244353);

int cid, t, n, m; int a[MAXN], pw[MAXN], C[MAXN][MAXN];

namespace sol1{  // m = 2
    void sol(){
        int ans(0);
        for (int x(2); x<=n; ++x) if (2*a[x] >= a[1]){
            for (int y(x+1); y<=n; ++y) if (2*a[y] < a[1] && a[x]+a[y] > a[1]) (ans += pw[n-y]) %= MOD; (ans += 1) %= MOD;
            // cerr << x << ' ' << ans << '\n';
        }
        cout << (pw[n]-ans+MOD)%MOD << '\n';
    }
}
namespace sol2{
    void sol(){
        int ans(1);
        for (int i(1); i<=n; ++i){
            if (i >= m || !((m-i)&1)) (ans += C[n][i]) %= MOD; else (ans += 1) %= MOD;
        }
        cout << ans << '\n';
    }
}
namespace sol3{
    int calc(vector<pair<int, int>> vec){
        int ans(0);
        for (int i(0); i<(1<<n); ++i){
            int res(0), ct(0); for (int j(0); j<n; ++j) if (i>>j&1){res += vec[j].first/(vec[j].second+1); ct += !vec[j].second+1;}
            if (ct <= m) ans = max(ans, res);
        }
        return ans;
    }
    void sol(){
        int ct(0);
        for (int i(0); i<(1<<n); ++i){
            vector<pair<int, int>> vec; for (int j(1); j<=n; ++j) vec.push_back({(i>>(j-1)&1 ? 2 : 1)*a[j], i>>(j-1)&1});
            sort(vec.begin(), vec.end(), [](pair<int, int> a, pair<int, int> b){return a.first ^ b.first ? a.first > b.first : a.second < b.second;});
            int pm(0), res(0), ans(0);
            vector<int> A, B; for (auto [a, b]: vec) (b ? A : B).push_back(a/(b+1)); res = accumulate(A.begin(), A.begin()+min(m, (int)A.size()), 0ll);
            for (int j(1), s(0); 2*j<=m && j<=B.size(); ++j){
                s += B[j-1], res = max(res, accumulate(A.begin(), A.begin()+min(m-2*j, (int)A.size()), 0ll)+s);
            }
            for (auto [a, b]: vec){
                if (pm+(!b+1) <= m) pm += !b+1, ans += a/(b+1);
            }
            if (res == ans) ++ct;
        }
        cout << ct << '\n';
    }
}

signed main(){
    freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    pw[0] = 1; for (int i(1); i<MAXN; ++i) pw[i] = pw[i-1]*2%MOD;
    for (int i(0); i<MAXN; ++i){C[i][0] = 1; for (int j(1); j<=i; ++j) C[i][j] = (C[i-1][j]+C[i-1][j-1])%MOD;}

    for (cin >> cid >> t; t; --t){
        cin >> n >> m; for (int i(1); i<=n; ++i) cin >> a[i]; sort(a+1, a+n+1, greater<>());
        // if (m == 2) sol1::sol();
        // else if (a[n] > 5e8) sol2::sol();
        if (n <= 10) sol3::sol();
        else if (count(a+1, a+n+1, a[1]) == n || m == 2*n-1) cout << pw[n] << '\n';
        else if (m == 2) sol1::sol();
        else sol2::sol();
        // sol3::sol();
    }

    return 0;
}
// 2