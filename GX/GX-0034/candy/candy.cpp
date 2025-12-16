#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int n, ans, a[N][2], c[N];
long long m, minn = 1e18;
void dfs(long long sum, int cnt) {
//    if (cnt > ans) {
//        cout << sum << '\n';
//        for (int i = 1; i <= n; i++) cout << c[i] << " \n"[i == n];
//    }
    if (sum <= m) ans = max(ans, cnt);
    for (int i = 1; i <= n; i++) {
        if (sum + a[i][!(++c[i] & 1)] <= m) {
//          cout << i << ": " << c[i] << ',' << sum + a[i][!(c[i] & 1)] << '\n';
            dfs(sum + a[i][!(c[i] & 1)], cnt + 1);
        }
        c[i]--;
    }
}
//pair<int, int> b[N];
priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    int flagA = 1, flagB = 1;
    for (int i = 1; i <= n; i++) {
        cin >> a[i][0] >> a[i][1];
        flagA &= a[i][0] == a[i][1];
        flagB &= a[i][0] >= a[i][1];
        minn = min({minn, 1LL * a[i][0], 1LL * a[i][1]});
    }
    if (n <= 10)
        dfs(0, 0), cout << ans << '\n';
    else if (flagA)
        ans = m / minn, cout << ans << '\n';
    else {
        for (int i = 1; i <= n; i++)
            q.push({a[i][0], i});
        long long tot = 0;
        while (q.size() && tot <= m) {
            int x = q.top().first, i = q.top().second;
//            cout << x << '\n';
            q.pop();
            tot += x;
            c[i]++;
            if (tot <= m)
                ans++;
            if (c[i] & 1)
                q.push({a[i][1], i});
            else
                q.push({a[i][0], i});
        }
        cout << ans << '\n';
    }
    return 0;
}
