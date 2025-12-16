#include <bits/stdc++.h>

using namespace std;

int n, m;
const int MAX_N = 1e9 + 9;
int a[MAX_N] = {0};
int w[MAX_N] = {0};
double bi[MAX_N][2] = {0};

int c, t;

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    int ans = 0, num = 0, cost = 0, sum = 0;

    cin >> c >> t;

    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= 2; j++) {
                w[i] = j;
                bi[i][j] = a[i] / w[i];
                sort(bi, bi + n);
            }
        }
        //back sort max -> mini
        for (int i = n; i >= 1; i--) {
            int temp = bi[i];
            bi[n - i + 1] = temp;
            bi[i] = bi[n - i + 1]
        }

        int rm = m;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= 2; j++) {
                    w[i] = j;
                if (rm - w[i] >= 0) {
                    num ++;
                    cost += w[i];
                    sum += a[i];
                } else {
                    continue;
                }

                if (i < n && bi[i][j] == bi[i + 1][j] && a[i][j] != a[i + 1][j]) {
                    sum += max(a[i], a[i + 1]);
                } else if (i < n && bi[i][j] == bi[i + 1][j] && a[i][j] == a[i + 1][j]) {
                    sum += a[i];
                }
                if (cost >= w[i]) {
                    ans ++;
                }
            }
        }
    }

    cout << ans % 998244353 << endl;

    fclose(stdin);
    fclose(stdout);

    return 0;
}