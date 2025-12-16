#include <bits/stdc++.h>
using namespace std;
const long long mod = 998244353;
const int inf = 2e9 + 7;
const int MAXN = 6e3 + 5;
int c, t, n, m;
pair<int, int> seq[MAXN];
long long premul[MAXN], prediv[MAXN];
long long ans = 0;

long long mpow(long long temp, long long k) {
    long long res = 1;
    while (k) {
        if (k & 1) res = res * temp % mod;
        temp = temp * temp % mod;
        k >>= 1;
    }
    return res;
}

long long C(long long temp1, long long temp2) {
    long long res = premul[temp1] * prediv[temp2] % mod;
    res = res * prediv[temp1 - temp2] % mod;
    return res;
}

long long preuse[MAXN][MAXN];

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    premul[0] = 1;
    for (int i = 1; i <= MAXN - 5; i++) {
        premul[i] = (premul[i - 1] * i) % mod;
    }
    prediv[MAXN - 5] = mpow(premul[MAXN - 5], mod - 2);

    for (int i = MAXN - 6; i >= 1; i--) {
        prediv[i] = (prediv[i + 1] * (i + 1)) % mod;
    }
    // printf("prediv 1 %lld\n", prediv[1]);
    prediv[0] = 1;
    for (int i = 1; i <= MAXN - 10; i++) {
        for (int j = 1; j <= i; j++) {
            preuse[i][j] = (preuse[i][j - 1] + C(i, j)) % mod;
        }
    }
    scanf("%d %d", &c, &t);
    while (t--) {
        ans = 0;
        scanf("%d %d", &n, &m);
        for (int i = 1; i <= n; i++) {
            scanf("%d", &seq[i].first);
            seq[i].second = -i;
        }
        sort(seq + 1, seq + n + 1);
        seq[n + 1].first = inf;
        int lpt = 1, rpt = 1;
        for (int i = 1; i <= n; i++) {
            while (seq[lpt].first <= seq[i].first) lpt++;
            while (seq[rpt + 1].first < 2 * seq[i].first) rpt++;
            // printf("i %d seq[].first %d lpt %d\n", i, seq[i].first, lpt);
            int len = rpt - lpt + 1;
            int ori = n - lpt + 1;
            for (int j = 0; j <= n - i - len; j++) {
                // printf("ori %d\n", ori);
                int tempright = 1 + ori + j;
                // printf("tempright %d\n", tempright);
                int tempall = m + 1;
                int down = max(0, tempright - m + 1);
                // printf("down %d\n", down);
                down = max(down, tempall - tempright);
                // printf("down %d\n", down);
                long long tempans = mpow(2, len);
                if (down != 0) tempans = (tempans - preuse[len][down - 1]) % mod;
                // printf("tempans %lld\n", tempans);
                if (down < len) tempans /= 2;
                // printf("tempans %lld\n", tempans);
                tempans = tempans * C(n - i - len, j) % mod;
                // printf("tempans %lld\n", tempans);
                ans = (ans + tempans) % mod;
                // printf("ans %lld\n", ans);
            }
        }
        // printf("mpow 2 n %lld\n", mpow(2, n));
        // printf("%lld\n", ans);
        ans = (mpow(2, n) - ans) % mod;
        // printf("%lld\n", ans);
        ans = (ans + mod) % mod;
        printf("%lld\n", ans);
    }
    return 0;
}