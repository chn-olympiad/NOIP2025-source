#include <bits/stdc++.h>
using namespace std;
const int N = 5010;
const int P = 998244353;
using i64 = long long;
int c, t, n, m, a[N], pw[N];
inline bool check(int S) {
    std::vector<i64> v1{0}, v2{0};
    for (int i = 0; i < n; i++) {
        if (S >> i & 1) {
            v2.push_back(a[i]);
        } else {
            v1.push_back(a[i]);
        }
    }
    int cur = m;
    i64 w1 = 0, w2 = 0;
    size_t i = 1, j = 1;
    while (cur > 0 && i < v1.size() && j < v2.size()) {
        if (v1[i] * 2 > v2[j] || cur == 1) {
            w2 += v1[i], i++, cur--;
        } else {
            w2 += v2[j], j++, cur -= 2;
        }
    }
    while (cur > 0 && i < v1.size()) w2 += v1[i], i++, cur--;
    while (cur > 1 && j < v2.size()) w2 += v2[j], j++, cur -= 2;
    for (size_t i = 1; i < v1.size(); i++) v1[i] += v1[i - 1];
    for (size_t i = 1; i < v2.size(); i++) v2[i] += v2[i - 1];
    for (size_t i = 0; i < v1.size(); i++) {
        int j = min<int>((m - i) / 2, v2.size() - 1);
        if (j < 0) break;
        w1 = max(w1, v1[i] + v2[j]);
    }
    return w1 == w2;
}
inline void solve(void) {
    int ans = 0;
    cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a, a + n, greater<>());
    if (a[0] == a[n - 1]){
        cout << pw[n] << '\n';
    } else if (n <= 10) {
        for (int S = 0; S < (1 << n); S++) {
            ans += check(S);
        }
        cout << ans << '\n';
    } else {
        int ans = 0;
        for (int m2 = 0; m2 < n; m2++) {
            for (int m1 = 0; m1 < n; m1++) {
                if ((m1 != 0 && m2 != 0) || m2 == m1) continue;
                for (int s1 = m1 + 1; s1 < n; s1++) {
                    if (s1 == m2) continue;
                    if (a[m2] > a[m1] + a[s1] && a[m2] < a[m1] * 2) {
                        if (m2 == 0) {
                            ans = (ans + pw[n - 1 - s1]) % P;
                        } else if (m2 < s1) {
                            if (m2 == 1) ans = (ans + pw[n - 1 - s1]) % P;
                        } else {
                            if (s1 == 1) ans = (ans + pw[n - 1 - m2]) % P;
                        }
                    }
                    if (a[m2] < a[m1] + a[s1] && a[m2] > a[m1] * 2) {
                        if (m2 == 0) {
                            ans = (ans + pw[n - 1 - s1]) % P;
                        } else if (m2 < s1) {
                            if (m2 == 1) ans = (ans + pw[n - 1 - s1]) % P;
                        } else {
                            if (s1 == 1) ans = (ans + pw[n - 1 - m2]) % P;
                        }
                    }
                }
            }
        }
        cout << ans << '\n';
    }
}
inline void optimizeIO(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
}
int main(int argc, char const *argv[]) {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    optimizeIO(), cin >> c >> t, pw[0] = 1;
    for (int i = 1; i < N; i++) {
        pw[i] = pw[i - 1] * 2 % P;
    }
    while (t--) solve();
    return 0;
}
