#include <bits/stdc++.h>
using namespace std;

int t, n, m;
int p[8005];
int d[8005];
int s[8005];
int x[8005];
int d_len[805][8005];
int ans = 0;


void update(int i) {
    x[p[i]] = max(x[p[i]], x[i]+1);
    if (p[i] == 0) return ;
    update(p[i]);
}

// void update_b(int i) {

// }


int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    for (int o = 1; o <= t; o++) {
        ans = 0;
        cin >> n >> m;
        m = 0;
        for (int i = 2; i <= n; i++) {
            cin >> p[i];
            d[i] = d[p[i]] + 1;
            m = max(m, d[i]);
            s[p[i]] = 1;
            d_len[d[i]][p[i]]++;
        }
        // out << m << endl;

        for (int i = 2; i <= n; i++) {
            // if (d_len[m][i] != 0) ans++;
            if (d[i] == m) {
                x[i] = --d_len[d[i]][p[i]];
            }
        }

        for (int i = 2; i <= n; i++) {
            if (s[i] == 0) {
                update(i);
            }
        }

        // for (int dd = m - 1; dd >= 1; dd--) {
        //     for (int i = 2; i <= n; i++) {
        //         if (d_len[dd][i] == 0) {
        //             update_b(i);
        //         }
        //     }
        // }

        for (int i = 1; i <= n; i++) {
            if (s[i] == 0 && x[i] == 0) ans++;
            else if (s[i] != 0) ans += (x[i] + 1);
        }


        cout << ans << endl;
        // for (int i = 1; i <= n; i++) {
        //     cout << x[i] << " ";
        // }
        // cout << endl;

        // for (int i = 2; i <= n; ++i) {
        //     cout << d[i] << " ";
        // }
        // cout << endl;
    }
    return 0;
}
