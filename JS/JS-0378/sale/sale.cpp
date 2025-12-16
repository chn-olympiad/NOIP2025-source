#include <bits/stdc++.h>
#define PII pair<int, int>
#define ll long long
#define N 100050
#define MOD 998244353
using namespace std;
ll n, m, res, ep[5050], a[5050], c[5050][5050];
struct P{
    double p;
    int ci, wi;
};
bool cmp(P x, P y) {
    return x.p > y.p;
}
bool check(int f) {
    ll dp[200], w[200];
    P b[200];
    memset(dp, 0, sizeof(dp));
    for (int i = 1; i <= n; i++) {
        w[i] = ((f >> (i - 1)) & 1) + 1;
        b[i].p = double(a[i] / w[i]);
        b[i].ci = a[i];
        b[i].wi = w[i];
    }
    sort(b + 1, b + 1 + n, cmp);
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            if (j >= w[i])
                dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
        }
    }
    int now = m, sum = 0;
    for (int i = 1; i <= n; i++) {
        if (now >= b[i].wi) now -= b[i].wi, sum += b[i].ci;
    }
    if (sum != dp[m]) return true;
    return false;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c1, t;
    cin >> c1 >> t;
    ep[0] = 1;
    for (int i = 1; i <= 5000; i++) ep[i] = ep[i - 1] * 2 % MOD;
    for (int i = 0; i <= 5000; i++) c[i][0] = 1;  
    for (int i = 1; i <= 5000; i++) {
        for (int j = 1; j <= 5000; j++) {
            c[i][j] = c[i - 1][j - 1] + c[i - 1][j];
            c[i][j] %= MOD;
        }
    }
    while (t--) {
        map<int, int> nxt, pre, sum;
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        res = 0;
        if (c1 <= 5) {
            for (int i = 0; i < (1 << n); i++) {
                if (check(i)) res++;
            }
            cout << ep[n] - res % MOD << endl;
            continue;
        }
        if ((c1 <= 12 && c1 >= 10) || (c1 <= 20 && c1 >= 18)){
            cout << ep[n] % MOD << endl;
            continue;
        }
        sort (a + 1, a + 1 + n);
        for (int i = 1; i <= n; i++) {
            nxt[(a[i] + 1) / 2] = i;
            pre[a[i] * 2 + 1] = i;
            sum[a[i]]++;
        }
        int f = 1;
        for (int i = 1; i <= n; i++) {
            if (a[i] == a[i + 1]) {
                f *= 2;
                f %= MOD;
                continue;
            }
            int nt = nxt[a[i]], pr = pre[a[i]];
            if (!nt) {
                f = 1;
                continue;
            }
            int cnt1 = (n - nt) * 2 - (m - 2);
            int cnt2 = 1 << pr;
            if (cnt1 < 0) continue;
            res += cnt2 * c[n - nt][cnt1] * f;
            res %= MOD;
            res = res % MOD;
            f = 1;
        }
        cout << (ep[n] - res) % MOD << endl;
    }
    return 0;
}
/*
0 1
5 5
241951671 241951671 251607302 335678433 483903342
*/