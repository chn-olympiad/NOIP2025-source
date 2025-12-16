#include <bits/stdc++.h>
#define fi first
#define se second
#define rep(i,j,k) for (int i = (j); i <= (k); i++)
#define rrep(i,j,k) for (int i = (j); i >= (k); i--)
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;

ll f[3005][3005], p[3005];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    rep(i, 1, n) {
        ll x;
        cin >> x;
        p[i] = p[i-1] + x;
    }
    rep(len, 1, n) {
        priority_queue<pair<ll, int>> pq;
        rep(i, 1, n) {
            if (i <= n - len + 1)
                pq.push({p[i+len-1] - p[i-1], i});
            while (pq.top().se + len - 1 < i) pq.pop();
            f[i][len] = pq.top().fi;
        }
    }
    int m;
    cin >> m;
    rep(i, 1, m) {
        int L, R;
        cin >> L >> R;
        ull ans = 0;
        rep(j, 1, n) {
            ll cur = -1e18;
            rep(k, L, R) {
                cur = max(cur, f[j][k]);
            }
            ull c = cur;
            ans ^= j * c;
        }
        cout << ans << endl;
    }
}