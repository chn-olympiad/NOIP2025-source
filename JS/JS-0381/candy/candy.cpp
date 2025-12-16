#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10, inf = 2e9 + 10;
int n, m, minn = inf, x[N], y[N], p, cnt, sum, temp = inf;
vector<pair<int, int> > num;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        if (minn > x[i] + y[i]) {
            minn = x[i] + y[i];
            p = i;
        }
    }
    for (int i = 1; i <= n; i++) {
        if (x[i] < minn) {
            num.push_back({x[i], y[i]});
        }
    }
    sort(num.begin(), num.end());
    cnt = (m / minn) * 2;
    for (int i = 0; i < num.size(); i++) {
        sum += num[i].first;
        cnt = max(cnt, (m - sum) / minn * 2 + i + 1);
    }
    cout << cnt << endl;
    return 0;
}
