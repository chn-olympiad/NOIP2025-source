#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;

long long n, m, x[100005], y[100005], i, j, minxy, snow, ans;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (i = 1;i <= n;i++) {
        scanf("%d%d", x + i, y + i);
        if (i == 1)
            minxy = x[i] + y[i];
        else
            minxy = min(minxy, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    snow = 0;
    ans = (m / minxy) * 2;
    for (int i = 1;i <= n;i++) {
        snow += x[i];
        ans = max(ans, i + ((m - snow) / minxy) * 2);
    }
    cout << ans;
    return 0;
}
