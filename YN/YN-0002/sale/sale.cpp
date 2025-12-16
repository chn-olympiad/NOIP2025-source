#include <bits/stdc++.h>

namespace sol {

using namespace std;
using num = long long;

void force() {
    num n, m, res = 0;
    cin >> n >> m;
    vector<num> a(n + 1);
    for (num i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (num i = 0; i < (1 << n); ++i) {
        vector<num> one, two;
        num maxn = 0;
        for (num j = 0; j < n; ++j) {
            ((i >> j) & 1 ? one : two).push_back(a[j + 1]);
        }
        sort(one.begin(), one.end(), greater<>());
        sort(two.begin(), two.end(), greater<>());
        num p1 = -1, p2 = -1, sum1 = 0, sum2 = 0, gre = 0, cur = 0;
        for (; p1 + 2 <= m && p1 < (num)one.size() - 1;) {
            sum1 += one[++p1];
        }
        for (; p2 * 2 + 4 <= m - (p1 + 1) && p2 < (num)two.size() - 1;) {
            sum2 += two[++p2];
        }
        for (; p1 >= -1; ) {
            maxn = max(maxn, sum1 + sum2);
            if (p1 < 0) {
                break;
            }
            if (p1 >= 0) {
                sum1 -= one[p1];
                --p1;
            }
            if (p2 * 2 + 4 <= m - (p1 + 1) && p2 < (num)two.size() - 1) {
                sum2 += two[++p2];
            }
        }
        for (p1 = 0, p2 = 0; p1 < (num)one.size() && p2 < (num)two.size() && cur + 2 <= m; ) {
            if (2 * one[p1] > two[p2] || (2 * one[p1] == two[p2] && one[p1] > two[p2])) {
                gre += one[p1++];
                cur += 1;
            } else {
                gre += two[p2++];
                cur += 2;
            }
        }
        for (; p1 < one.size() && cur + 1 <= m; ) {
            gre += one[p1++];
            cur += 1;
        }
        for (; p2 < two.size() && cur + 2 <= m; ) {
            gre += two[p2++];
            cur += 2;
        }
        if (gre < maxn) {
            ++res;
        }
    }
    cout << (1 << n) - res << '\n';
}

void run() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    num c, t;
    cin >> c >> t;
    while (t--) {
        force();
    }
}

}

int main() {
    sol::run();
}
