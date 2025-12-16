// 100 pts

#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int n;
    i64 m;
    cin >> n >> m;

    vector<int> single(n), infty(n);
    for (int i = 0; i < n; ++i) {
        int x, y;
        cin >> x >> y;
        single[i] = x;
        infty[i] = x + y;
    }

    sort(single.begin(), single.end());
    sort(infty.begin(), infty.end());
    
    i64 ans = m / infty[0] * 2;
    for (int i = 0; i < n && m >= single[i]; ++i) {
        m -= single[i];
        ans = max(ans, i + 1 + m / infty[0] * 2);
    }
    
    cout << ans << endl;
    return 0;
}

// 3.489e8 modular multiplications = 1s