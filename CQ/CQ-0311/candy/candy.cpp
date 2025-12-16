#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e5 + 5;
int n;
pair <int, int> pr[N];
LL m;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    int mi = INT_MAX;
    for (int i = 1;i <= n;i++) {
        cin >> pr[i].first >> pr[i].second;
        mi = min(mi, pr[i].first + pr[i].second);
    }
    sort(pr + 1, pr + 1 + n);
    LL sum = 0, ans = 0;
    for (int i = 0;i <= n;i++) {
        if (i)
            sum += pr[i].first;
        if (sum > m)
            break;
        ans = max(ans, i + (m - sum) / mi * 2);
    }
    cout << ans;
    return 0;
}