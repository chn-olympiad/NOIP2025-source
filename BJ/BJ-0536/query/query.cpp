# include <bits/stdc++.h>
using namespace std;
# define ull unsigned long long
# define int long long
const int MAXN = 5e4 + 10;
int n, Q, a[MAXN], sum[MAXN], ans[MAXN], tmp[40][MAXN];
deque <int> q;
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    for (int j = 1; j <= 40; j++) {
        for (int k = 1; k <= n; k++) {
            tmp[j][k] = -1e18;
            // if (j == 2 && k == 2) cout << q.back() << " " << sum[q.back()] - sum[q.back() - j] << " " <<  sum[k + j - 1] - sum[k - 1] << endl ;
            if (k + j - 1 <= n) while (!q.empty() && sum[q.back()] - sum[q.back() - j] < sum[k + j - 1] - sum[k - 1]) q.pop_back();
            q.push_back(k + j - 1);
            while (!q.empty() && q.front() < k) q.pop_front();
            if (!q.empty()) tmp[j][k] = max(tmp[j][k], sum[q.front()] - sum[q.front() - j]);
        }
        while (!q.empty()) q.pop_back();
    }
    cin >> Q;
    for (int i = 1; i <= Q; i++) {
        int l, r;
        cin >> l >> r;
        for (int j = 1; j <= n; j++) ans[j] = -1e18;
        if (r <= 32) {
            for (int j = l; j <= r; j++) {
                for (int k = 1; k <= n; k++) ans[k] = max(ans[k], tmp[j][k]);
            }
        } else {
        for (int j = l;j <= r; j++){ 
            for (int k = 1; k <= n; k++) {
                // if (j == 2 && k == 2) cout << q.back() << " " << sum[q.back()] - sum[q.back() - j] << " " <<  sum[k + j - 1] - sum[k - 1] << endl ;
                if (k + j - 1 <= n) while (!q.empty() && sum[q.back()] - sum[q.back() - j] < sum[k + j - 1] - sum[k - 1]) q.pop_back();
                q.push_back(k + j - 1);
                while (!q.empty() && q.front() < k) q.pop_front();
                if (!q.empty()) ans[k] = max(ans[k], sum[q.front()] - sum[q.front() - j]);
            }
            while (!q.empty()) q.pop_back();
        }}
        ull a = 0;
        for (int j = 1; j <= n; j++) {
            // cout << ans[j] << " " ;
            a = a ^ ((ull)ans[j] * (ull)j);
        }
        cout << a << endl ;
    }
    return 0;
}