#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

const int N = 5010;
const int MOD = 998244353;
int n, m;
int a[N];
int fp[N];
int c[N][N];

int C(int m, int n) {
    if (m == 0 && n == 0) return 1;
    if (n == 0) return 1;
    if (n > m || n < 0 || m == 0) return 0;
    else return c[m][n];
}

int main () {
    freopen ("sale.in", "r", stdin);
    freopen ("sale.out", "w", stdout);

    int Ck, T;
    cin >> Ck >> T;
    fp[0] = 1;
    for (int i = 1; i <= 5000; i ++ ) {
        fp[i] = fp[i - 1] *2 % MOD;
    }

    for (int i = 1; i <= 5000; i ++ ) {
        c[i][i] = 1;
        for (int j = 1; j < i; j ++ ) {
            if (j == 1) c[i][j] = i;
            else c[i][j] = c[i - 1][j - 1] + c[i][j - 1];
        }
    }

    while (T -- ) {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++ ) cin >> a[i];
        bool p = false;
        for (int i = 1; i <= n; i ++ ) if (a[i] != a[i - 1]) {p = true; break;}
        if (!p) {
            cout << fp[n] << endl;
            continue;
        }
        sort (a + 1, a + n + 1);
        int j = 1;
        int ans = fp[n];
        //cout << ans << endl;
        for (int i = 1; i <= n; i ++ ) {
            while (j < n && (a[j + 1] >> 1) < a[i]) j ++ ;
            int cnt1 = j - i;
            int cnt2 = n - j;
            //cout << cnt1 << " " << cnt2 << endl;
            for (int k = cnt2; k <= min (m, 2 * cnt2); k ++ ) {
                int res = m - k - 1 - cnt1 + 1;
                //cout << i << " " << k << " " << res << " " << C(cnt1, res) << " " << C(cnt1, res) * C(cnt2, k - cnt2) % MOD * fp[i - 1] % MOD << endl;
                if (res == 0) continue;
                if (a[i] == a[j - res + 1]) continue;
                //cout << i << " " << k << " " << res << " " << C(cnt1, res) << " " << C(cnt1, res) * C(cnt2, k - cnt2) % MOD * fp[i - 1] % MOD << endl;
                //if (k == cnt2) ans = (ans - C(cnt1, res) % MOD * fp[i - 1] % MOD + MOD ) %MOD;
                ans = (ans - C(cnt1, res) * C(cnt2, k - cnt2) % MOD * fp[i - 1] % MOD + MOD ) %MOD;

            }
        }
        cout << ans << endl;
    }

    return 0;
}
