#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 10, mod = 998244353;
int c1, t, n, m, a[N], pw[N], l[N], C[N][N];
struct node{
    long double num;
    int kd, pos;
} b[N];

struct ob{
    int faw1, faw2, aaw1, aaw2, us1, us2;
} c[N];

bool cmp(node i, node j){
    if (i.num != j.num) return i.num > j.num;
    return i.num * i.kd > j.num * j.kd;
}

int tot(int a1, int aaw1, int aaw2){
    int m0 = m - 1, xx, yy, ans = 0;
    if (m0 % 2 == 0) yy = m0 / 2, xx = 0;
    else yy = m0 / 2, xx = 1;
    while (xx >= 0 && yy >= 0){
        if (xx >= 1 && aaw1 - 1 >= 0 && aaw2 - xx >= 0){
            ans = (ans + a1 * C[aaw1 - 1][xx - 1]  % mod * C[aaw2 - xx][yy] % mod * l[xx + yy] % mod) % mod;
        }
        xx += 2, yy --;
    }
    return ans;
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c1 >> t;

    pw[0] = 1;
    for (int i = 1; i <= 5000; i ++){
        pw[i] = pw[i - 1] * 2 % mod;
    }

    l[1] = 1;
    for (int i = 2; i <= 5000; i ++){
        l[i] = l[i - 1] * i % mod;
    }

    C[0][0] = 0, C[1][0] = 1, C[1][1] = 1;
    for (int i = 2; i <= 5000; i ++){
        for (int j = 0; j <= i; j ++){
            if (j == 0) C[i][j] = C[i - 1][j] % mod;
            else C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
        }
    }
    while (t --){
        cin >> n >> m;
        for (int i = 1; i <= n; i ++){
            cin >> a[i];
            b[i * 2 - 1].num = a[i], b[i * 2 - 1].kd = 1, b[i * 2 - 1].pos = i;
            b[i * 2].num = a[i] / 2.0, b[i * 2].kd = 2, b[i * 2].pos = i;
        }

        sort(b + 1, b + 1 + n * 2, cmp);
        int cnt1 = 0, cnt2 = 0;
        for (int i = 1; i <= n * 2; i ++){
            if (b[i].kd == 1){
                int p = b[i].pos;
                c[p].faw1 = cnt1, c[p].faw2 = cnt2;
            }
            else{
                int p = b[i].pos;
                c[p].aaw1 = cnt1, c[p].aaw2 = cnt2;
            }
            if (b[i].kd == 1) cnt1 ++;
            else cnt2 ++;
        }
        for (int i = 1; i <= n; i ++){
            c[i].us1 = c[i].aaw1 - c[i].faw1 - 1;
            c[i].us2 = c[i].aaw2 - c[i].faw2;
        }

        int sum = 0;
        for (int i = 1; i <= n; i ++){
            if(c[i].us1) sum = (sum + tot(c[i].us1, c[i].aaw1 - 1, c[i].aaw2)) % mod;
        }

        cout << ((pw[n] - sum + mod) % mod + mod) % mod << "\n";
    }
    return 0;
}
