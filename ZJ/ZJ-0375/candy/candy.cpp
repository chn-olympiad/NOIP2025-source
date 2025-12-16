#include <bits/stdc++.h>
using namespace std;
pair<long long, long long> a[100005];
long long b[100005];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n; long long m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i].first >> a[i].second, b[i] = a[i].first;
    sort(a + 1, a + 1 + n, [](auto x, auto y) -> bool { return x.first + x.second < y.first + y.second; });
    sort(b + 1, b + 1 + n);
    long long s = 0, ans = 0;
    for(int i = 0; i <= n; i++) {
        s += b[i];
        ans = max(ans, i + (m - s) / (a[1].first + a[1].second) * 2);
    }
    cout << ans << endl;


    return 0;
}