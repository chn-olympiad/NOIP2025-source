#include <iostream>
#include <cstring>
#include <cmath>
#include <algorithm>
#define int long long

using namespace std;

const int N = 5e4 + 10;

int n, q;
int a[N];
unsigned long long ans[N];
int st[N][25];
int query (int l, int r) {
    int k = log2 (r - l + 1);
    int tmp = l;
    int res = 0;
    while (tmp < r && k >= 0) {
        res += st[tmp][k];
        tmp = tmp + (1 << k);
        k -- ;
    }
    return res;
}


signed main () {
    freopen ("query.in", "r" ,stdin);
    freopen ("query.out", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i ++ ) {
        cin >> a[i];
        st[i][0] = a[i];
    }
    for (int j = 1; j <= 16; j ++ ) {
        for (int i = 1; i <= n; i ++ ) {
            st[i][j] = st[i][j - 1] + st[i + (1 << (j - 1))][j - 1];
            //cout << i << " " << j << " " << st[i][j] <<endl;
        }
    }
    //cout << "p" <<endl;

    cin >> q;
    while (q -- ) {
        int l, r;
        cin >> l >> r;
       // cout << "p" << endl;
        memset (ans, 0, sizeof ans);
        for (int i = 1; i <= n; i ++ ) {
            for (int j = 1; j <= l; j ++ ) {
                for (int k = l; k <= n; k ++ ){
                    if (k - j + 1 > r - l + 1) continue;
                    ans[i] = max ((unsigned long long)query (j, k), ans[i]);
                }
            }
            ans[i] *= i;
        }
        int res = ans[1];
        for (int i = 2; i <= n; i ++ ) res ^= ans[i];
        cout << res << endl;
    }

    return 0;
}
