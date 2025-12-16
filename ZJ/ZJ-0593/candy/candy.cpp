#include <bits/stdc++.h>
// wa on 6
// int mian froepen stdint
using namespace std;
using i64 = long long;
using u64 = unsigned long long;
const int N = 100010;
i64 n, m, smin=LLONG_MAX;
vector<pair<i64,i64> > xs, xb, all;
u64 cnt;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        i64 x, y;
        cin >> x >> y;
        smin = min(smin, x + y);
        all.push_back(make_pair(x, y));
        
    }
    // cerr << "smin:" << smin << '\n';
    for (auto i : all) {
        i64 x = i.first, y = i.second;
        if (x < y && x < smin / 2) {
            xs.push_back(make_pair(x, y));
        } else {
            xb.push_back(make_pair(x, y));
        }
    }
    sort(xs.begin(), xs.end());
    sort(xb.begin(), xb.end());
    i64 tmp = m;
    for (auto i : xs) {
        // cerr << i.first << ' ' << i.second << '\n';
        m -= i.first;
        if (m < 0) {
            cout << cnt << '\n';
            return 0;
        }
        cnt ++;
    }
    // cerr << "part 1 done\nm rest:" << m << '\n';
    cnt += (m / smin) * 2;
    m -= (m / smin) * smin;
    // cerr << "m rest:" << m << '\n';
    for (auto i : xb) {   
        m -= i.first;
        if (m < 0) break;
        cnt ++;
    }
    cout << cnt << '\n';
    return 0;
}