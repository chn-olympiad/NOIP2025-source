#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T;
    cin >> T;
    while (T--)
    {
    int n, m;
    cin >> n >> m;
    int p[n + 5];
    for (int i = 1; i < n; i++) cin >> p[i];
    int ans = 0;
    while (n > 0) {
        ans += n;
        n--;
    }
    cout << ans << '\n';
    }
    return 0;
}
