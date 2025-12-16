#include <bits/stdc++.h>
using namespace std;
constexpr int N = 50010;
using ll = long long;
using ull = unsigned long long;
bool ST;
int n, q;
ll a[N], f[N], v[N];
ll stk[N], head, tail;
ll res[1025][N];
vector<int> ask[N];
bool ED;
int main() {
    cerr << (&ST - &ED) / 1024.0 / 1024.0 << "\n";
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        a[i] += a[i - 1];
    }
    cin >> q;
    for (int i = 1; i <= q; i++) {
        int L, R;
        cin >> L >> R;
        for (int j = L; j <= R; j++) ask[j].push_back(i);
        for (int j = 1; j <= n; j++) res[i][j] = -1e18;
    }
    for (int len = 1; len <= n; len++) if (ask[len].size()) {
        for (int i = 1; i <= n; i++) f[i] = v[i] = -1e18;
        for (int i = 1; i <= n - len + 1; i++) {
            int j = i + len - 1;
            // 将区间 [i, j] 与 a[j] - a[i - 1] 取 max
            f[i] = max(f[i], a[j] - a[i - 1]);
        }
        head = 1, tail = 0;
        for (int i = 1; i <= n; i++) {
            while (head <= tail && stk[head] <= i - len) head++;
            while (head <= tail && f[i] > f[stk[tail]]) tail--;
            stk[++tail] = i;
            v[i] = max(v[i], f[stk[head]]);
        }
        for (int j : ask[len]) {
            for (int i = 1; i <= n; i++) {
                res[j][i] = max(res[j][i], v[i]);
            }
        }
    }
    for (int i = 1; i <= q; i++) {
        ull x = 0;
        for (int j = 1; j <= n; j++) {
            x ^= (ull)(j * res[i][j]);
        }
        cout << x << "\n";
    }
}