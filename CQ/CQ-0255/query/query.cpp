#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
using ull = unsigned long long;
using ll = long long;
ll a[N], pre[N];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], pre[i] = pre[i - 1] + a[i];
    if (n <= 3e3) {
        int q;
        cin >> q;
        while (q--) {
            int l, r;
            cin >> l >> r;
            ull end = 0;
            for (int j = 1; j <= n; j++) {
                deque<int> q;
                ll ans = -1e9;
                for (int i = l; i <= n; i++) {
                    while (q.size() && q.front() < i - r) q.pop_front();
                    if (i - l < j) {
                        while (q.size() && pre[q.back()] > pre[i - l]) q.pop_back();
                        q.push_back(i - l);
                    }
                    if (q.size() && i >= j) ans = max(ans, pre[i] - pre[q.front()]);
                }    
                if (ans != -1e9)
                end ^= (1ull * j * ans);
            }
            cout << end << '\n';
        }
    }
    return 0;
}