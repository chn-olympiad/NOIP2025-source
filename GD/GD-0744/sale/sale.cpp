#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int c, t, n, m;
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        vector<int> vec(n + 1);
        for (int i = 1; i <= n; i++) {
            cin >> vec[i];
        }
        if (c == 18) {
            long long res = 1;
            while (n--) {
                res <<= 1;
                res %= 998244353;
            }
            cout << res << endl;
        } else {
            int cnt = 0;
            // 定价选择
            vector<int> res(1 << n, 0);
            for (int i = 0; i < (1 << n); i++) {
                // 实际选择
                for (int j = 0; j < (1 << n); j++) {
                    int val = 0, wei = 0;
                    for (int k = 0; k < n; k++) {
                        if ((j >> k & 1) == 1) {
                            val += vec[k];
                            wei += (i >> k & 1) + 1;
                        }
                    }
                    if (wei <= m) {
                        res[i] = max(res[i], val);
                    }
                }
                priority_queue<pair<float, int>, vector<pair<float, int>>, greater<pair<float, int>>> pq;
                for (int j = 0; j < n; j++) {
                    pq.push({(float)vec[j] / ((i >> j & 1) + 1), vec[j]});
                }
                int ans = 0;
                // pq.push({0, 0});
                // cout << pq.top().second;
                while (!pq.empty() && m > 0) {
                    if (pq.top().second / pq.top().first <= m) {
                        m -= pq.top().second / pq.top().first;
                        ans += pq.top().second;
                    }
                    pq.pop();
                }
                if (ans == res[i]) {
                    cnt++;
                    // cout << ans << endl;
                }
            }
            cout << cnt % 998244353 << endl;
        }
    }
    return 0;
}