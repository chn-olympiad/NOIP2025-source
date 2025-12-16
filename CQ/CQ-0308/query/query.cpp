#include <bits/stdc++.h>

using namespace std;

int n, m;
long long a[50005];
long long s[50005];
long long t[50005];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i ++) cin >> a[i];
    for (int i = 1; i <= n; i ++) s[i] = s[i - 1] + a[i];
    cin >> m;
    for (int i = 1; i <= m; i ++) {
        int l, r;
        cin >> l >> r;
        for (int j = 1; j <= n; j ++) t[i] = 0;
        for (int j = l; j <= r; j ++) {
            for (int k = 1; k <= n - j + 1; k ++) {
                for (int g = k; g < k + j; g ++) t[g] += s[k + j - 1] - s[k];
            }
        }
        unsigned long long ans = 0;
        for (int j = 1; j <= n; j ++) ans ^= (unsigned long long)((unsigned long long)j * (unsigned long long)t[j]);
        cout << ans << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}