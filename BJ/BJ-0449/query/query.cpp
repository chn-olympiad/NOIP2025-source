#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5e4 + 5, M = 1024 + 5;
int n, a[N], sum[N], q, l[M], r[M];
namespace N1 {
    inline bool check() {
        for (int i = 1; i <= q; i++)
            if (l[i] < r[i])
                return 0;
        return 1;
    }
    int s[N];
    inline signed solve() {
        for (int j = 1; j <= q; j++) {
            int len = l[j];
            for (int i = 1; i + len - 1 <= n; i++)
                s[i] = sum[i + len - 1] - sum[i - 1];
            unsigned long long ans = 0;
            deque<int> q;
            for (int i = 1; i <= n; i++) {
                while (!q.empty() && q.front() <= i - len) q.pop_front();
                while (i <= n - len + 1 && !q.empty() && s[q.back()] <= s[i]) q.pop_back();
                if (i <= n - len + 1) q.push_back(i);
                ans ^= (1ULL * s[q.front()] * i);
            }
            cout << ans << endl;
        }
        return 0;
    }
}
namespace N2 {
    inline bool check() {
        for (int i = 1; i <= q; i++)
            if (r[i] > 32)
                return 0;
        return 1;
    }
    int s[N];
    int st[N][35][8];
    inline signed solve() {
        for (int len = 1; len <= 32; len++) {
            for (int i = 1; i + len - 1 <= n; i++)
                s[i] = sum[i + len - 1] - sum[i - 1];
            deque<int> q;
            for (int i = 1; i <= n; i++) {
                while (!q.empty() && q.front() <= i - len) q.pop_front();
                while (i <= n - len + 1 && !q.empty() && s[q.back()] <= s[i]) q.pop_back();
                if (i <= n - len + 1) q.push_back(i);
                st[i][len][0] = s[q.front()];
            }
        }
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= 5; j++)
                for (int k = 1; k + (1 << j) <= 33; k++)
                    st[i][k][j] = max(st[i][k][j - 1], st[i][k + (1 << j-1)][j - 1]);
        for (int j = 1; j <= q; j++) {
            int len = __lg(r[j] - l[j] + 1);
            unsigned long long ans = 0;
            for (int i = 1; i <= n; i++) {
                int res = max(st[i][l[j]][len], st[i][r[j] - (1 << len) + 1][len]);
                ans ^= (1ULL * i * res);
            }
            cout << ans << endl;
        }
        return 0;
    }
}
namespace N3 {
    constexpr int N = 3e3 + 5;
    inline bool check() { return n <= 3000; }
    int s[N], res[N];
    inline signed solve() {
        for (int K = 1; K <= q; K++) {
            for (int i = 1; i <= n; i++) res[i] = -1e18;
            for (int len = l[K]; len <= r[K]; len++) {
                for (int i = 1; i + len - 1 <= n; i++)
                    s[i] = sum[i + len - 1] - sum[i - 1];
                deque<int> q;
                for (int i = 1; i <= n; i++) {
                    while (!q.empty() && q.front() <= i - len) q.pop_front();
                    while (i <= n - len + 1 && !q.empty() && s[q.back()] <= s[i]) q.pop_back();
                    if (i <= n - len + 1) q.push_back(i);
                    res[i] = max(res[i], s[q.front()]);
                }
            }
            unsigned long long ans = 0;
            for (int i = 1; i <= n; i++)
                ans ^= (1ULL * i * res[i]);
            cout << ans << endl;
        }
        return 0;
    }
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    cin >> q;
    for (int i = 1; i <= q; i++)
        cin >> l[i] >> r[i];
    if (N1::check()) return N1::solve();
    if (N2::check()) return N2::solve();
    if (N3::check()) return N3::solve();
    return 0;
}
