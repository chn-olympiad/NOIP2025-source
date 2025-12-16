#include <iostream>

using namespace std;

#define ULL unsigned long long

const int N = 5e4 + 5;

int n, q, a[N], st[20][N], lg[N];
long long pre[N];

long long ask(int l, int r) {
    int k = lg[r - l + 1];

    return max(st[k][l], st[k][r - (1 << k) + 1]);
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        pre[i] += pre[i - 1] + a[i];
        st[0][i] = pre[i];
    }

    for(int i = 2; i <= n; i++) {
        lg[i] = lg[i >> 1] + 1;
    }
    for(int i = 1; i < 20; i++) {
        for(int j = 1; j + (1 << i) - 1 <= n; j++) {
            st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
        }
    }

    cin >> q;
    while(q--) {
        int l, r;
        ULL ans = 0;

        cin >> l >> r;
        for(int i = 1; i <= n; i++) {
            long long res = -1e18;

            for(int L = 1; L <= i; L++) {
                if(max(i - L + 1, l) > min(r, n - L + 1)) {
                    continue;
                }

                res = max(res, ask(L + max(i - L + 1, l) - 1, L + min(r, n - L + 1) - 1) - pre[L - 1]);
                // for(int len = max(i - L + 1, l); len <= min(r, n - L + 1); len++) {
                //     res = max(res, pre[L + len - 1] - pre[L - 1]);
                // }
            }

            ans ^= (ULL)(res * i);
            // cout << res << ' ';
        }
        // cout << '\n';

        cout << ans << '\n';
    }
}