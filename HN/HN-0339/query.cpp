#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll inf = 1e18;
const int N = 3e3 + 5;
int n, q;
ll a[N], s[N];
ll d[N][N], ans[N];
vector<int> v[N], v2[N];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j + i - 1 <= n; j++) {
            ll now = s[j + i - 1] - s[j - 1];
            v[j].push_back(now), v2[j + i - 1].push_back(now);
        }
        multiset<ll> st;
        for (int j = 1; j <= n; j++) {
            for (auto x : v[j])
                st.insert(x);
            d[i][j] = *(--st.end());
            for (auto x : v2[j])
                st.erase(st.find(x));
            v[j].clear(), v2[j].clear();
        }
    }
    cin >> q;
    while (q--) {
        int x, y;
        cin >> x >> y;
        for (int j = 1; j <= n; j++)
            ans[j] = -inf;
        for (int i = x; i <= y; i++) {
            for (int j = 1; j <= n; j++)
                ans[j] = max(ans[j], d[i][j]);
        }
        ull tot = 0;
        for (int j = 1; j <= n; j++)
            tot ^= 1ull * j * ans[j];
        cout << tot << '\n';
    }
    return 0;
}
