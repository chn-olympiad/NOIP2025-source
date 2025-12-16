#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

using LL = long long;

struct Item {
    LL w, v, rate;
};

bool operator < (Item x, Item y) {
    if (x.rate != y.rate) {
        return x.rate < y.rate;
    }
    if (x.w != y.w) {
        return x.w < y.w;
    }
    return x.v > y.v;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    LL n, m;
    cin >> n >> m;
    vector<Item> v1, v2;
    for (LL i = 1; i <= n; i++) {
        LL x, y;
        cin >> x >> y;
        v1.push_back({x, 1, 2 * x});
        v2.push_back({x + y, 2, x + y});
    }
    sort(v1.begin(), v1.end());
    sort(v2.begin(), v2.end());
    LL v = v2[0].v;
    LL w = v2[0].w;
    LL max_cnt = m / w;
    vector<LL> v_sum, w_remain;
    for (LL i = min(1000LL, max_cnt); i >= 0; i--) {
        v_sum.push_back(i * v);
        w_remain.push_back(m - i * w);
    }
    LL len = v_sum.size();
    for (Item x : v1) {
        for (LL i = 0; i < len; i++) {
            if (w_remain[i] >= x.w) {
                w_remain[i] -= x.w;
                v_sum[i] += x.v;
            }
        }
    }
    LL max_val = 0;
    for (LL i = 0; i < len; i++) {
        max_val = max(max_val, v_sum[i]);
    }
    cout << max_val << endl;

    fclose(stdin);
    fclose(stdout);
}
