#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const double eps = 1e-7;
const ll mod = 998244353;

void solve(){
    int n, m;
    cin >> n >> m;
    vector <pair <double, array <int, 2>>> a(n+1);
    for (int i = 1; i <= n; i++){
        int val;
        cin >> val;
        a[i].second = {val, i};
    }
    if (n <= 25){
        vector <int> v(n+1, 0);
        ll cnt = 0;
        auto cmp = [&](pair<double,array<int,2>>&x, pair<double,array<int,2>>&y){
            auto i = x.first, j = y.first;
            auto i1 = x.second[0], i2 = x.second[1], j1 = y.second[0], j2 = y.second[1];
            if (fabs(i - j) < eps && fabs(i - j) > -eps){
                if (i1 == j1) return i2 < j2;
                return i1 > j1;
            }return i > j;
        };

        function <void(int)> DFS = [&](int now){
            if (now > n){
                auto aa = a;
                for (int i = 1; i <= n; i++){
                    aa[i].first = 1.0*aa[i].second[0] / v[i];
                }
                vector <array <int , 2>> p;
                for (int i = 1; i <= n; i++){
                    p[i] = aa[i].second;
                }
                sort(p.begin()+1, p.end(), greater<array<int,2>>());
                sort(aa.begin()+1, aa.end(), cmp);
                int k = m;
                ll sum = 0, mx = 0;
                for (int i = 1; i <= n; i++){
                    auto y = aa[i].second[0], z = v[i];
                    if (k >= z){
                        k -= z;
                        sum += y;
                    }
                }
                k = m;
                for (int i = 1; i <= n; i++){
                    if (k - v[p[i][1]] < 0) break;
                    k -= v[p[i][1]];
                    mx += p[i][0];
                }
                if (mx == sum) cnt = (cnt + 1) % mod;
                return;
            }
            v[now] = 2;
            DFS(now+1);
            v[now] = 1;
            DFS(now+1);
        };
        DFS(1);
        cout << cnt << "\n";
        return;
    }
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int __, _;
    cin >> __ >> _;
    while (_--) solve();
    return 0;
}