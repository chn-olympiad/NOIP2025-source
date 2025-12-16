#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4;
int n, q;
int L[N + 5], R[N + 5];
ll a[N + 5], K[N + 5];
ull ans;
int cnt = 0;

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    bool flg = true;
    // if(flg) {
    //     for(int k = 1; k <= q; k++) {
    //         memset(K, 0, sizeof K);
    //         ll res = 0;
    //         for(int j = max(0, i - L[i]))
    //     }
    // }
    cin >> q;
    for(int i = 1; i <= q; i++) {
        int L, R;
        cin >> L >> R;
        ans = 0;
        for(int j = 1; j <= n; j++) K[j] = LONG_LONG_MIN;
        for(int j = L; j <= R; j++) {
            for(int k = 1; k <= n; k++) {
                ll sum = 0;
                if(max(1, k - j + 1) + j - 1 > n) continue;
                for(int l = max(1, k - j + 1); l <= max(1, k - j + 1) + j - 1; l++) {
                    sum += a[l];
                }
                K[k] = max(K[k], sum);
                for(int l = max(1, k - j + 1) + j; l <= n; l++) {
                    if(l - k > j - 1) break;
                    sum = sum + a[l] - a[l - j];
                    K[k] = max(K[k], sum);
                }
            }
        }
        for(int k = 1; k <= n; k++) {
            ull tmp = 0ull;
            tmp = tmp - (ull)1;
            if(K[k] < 0) {
                tmp = tmp + K[k] + 1;
            } else {
                tmp = (ull)K[k];
            }
            ans = ans ^ (k * tmp);
        }
        cout << ans << '\n';
    }
    return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/