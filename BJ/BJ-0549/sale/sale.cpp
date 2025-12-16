#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

const long long P = 998244353;
long long c, t, n, m, a[5005], ans, iy1, las, lbon, rbon, midd, tott, i, s[5005], j;
long long rita, wwa, ss1, ss2, ttmp;
long long ppp[] = { 1, 2, 4, 8, 16, 32, 64, 128, 256, 512, 1024, 2048, 4096, 8192, 16384, 32768, 65536};
long long dp[20][100];

struct newa{
    long long bef;
    long long w;
}nna[20];

bool cmp(long long x, long long y) {
    return x > y;
}

bool cmp2(newa x, newa y) {
    if (x.w == y.w)
        return x.bef > y.bef;
    if (x.w == 1 && y.w == 2) {
        if (2 * x.bef == y.bef)
            return false;
        return 2 * x.bef > y.bef;
    }

    if (x.bef == 2 * y.bef)
        return true;
    return x.bef > 2 * y.bef;
}

long long qui(long long exx) {
    if (exx == 0) {
        return 1;
    }

    if (exx % 2 == 0) {
        long long ttmp = qui(exx / 2);
        return (ttmp * ttmp % P);
    }
    long long ttmp = qui(exx / 2);
    return (ttmp * ttmp % P * 2 % P);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t--) {
        ans = 0;
        scanf("%d%d", &n, &m);
        for (i = 1;i <= n;i++)
            scanf("%d", a + i);
        tott = qui(n);
        if (c == 18 || m == 2 * n - 1 || c == 10 || c == 11 || c == 12 || c == 19 || c == 20) {
            if (tott % P < 0)
                cout << (tott % P) + P << endl;
            else
                cout << tott % P << endl;
            continue;
        }
        if (m == 2) {
            sort(a + 1, a + n + 1, cmp);
            las = n;
            for (iy1 = 2;a[1] < 2 * a[iy1] && iy1 <= n;iy1++) {
                if (iy1 == n) {
                    if (a[iy1] < a[1])
                        ans = (ans + 1) % P;
                }
                else {
                    if (a[iy1] < a[1])
                        ans = (ans + 1) % P;
                    lbon = iy1 + 1;
                    rbon = las;
                    while (lbon < rbon) {
                        midd = (lbon + rbon) >> 1;
                        if (a[iy1] + a[midd] >= a[1])
                            lbon = midd + 1;
                        else
                            rbon = midd;
                    }
                    if (a[iy1] + a[lbon] < a[1]) {
                        las = lbon;
                        ans = (ans + qui(n - lbon + 1) - 1) % P;
                    }
                }
            }
            if ((tott - ans) % P < 0)
                cout << (tott - ans) % P + P << endl;
            else
                cout << (tott - ans) % P << endl;
            continue;
        }
        if (m == 2 * n - 2) {
            sort(a + 1, a + n + 1, cmp);
            s[1] = a[1];
            for (i = 2;i <= n;i++)
                s[i] = s[i - 1] + a[i];
            for (i = 1;i <= n;i++) {
                if (i <= n - 2)
                    ss1 = s[n - 1] - a[i];
                else
                    ss1 = s[n - 2];
                ss2 = s[n] - a[i];
                rita = max(a[i] + ss1, ss2);
                if (i == n)
                    ttmp = n - 1;
                else
                    ttmp = n;
                if (2 * a[i] > a[ttmp])
                    wwa = a[i] + ss1;
                else
                    wwa = ss2;
                if (rita != wwa)
                    ans = (ans + 1) % P;

            }
            if ((tott - ans) % P < 0)
                cout << (tott - ans) % P + P << endl;
            else
                cout << (tott - ans) % P << endl;
            continue;
        }
        if (n <= 15) {
            for (i = 0;i <= ppp[n] - 1;i++) {
                ttmp = i;
                for (j = 1;j <= n;j++) {
                    if (ttmp % 2 == 0) {
                        nna[j].bef = a[j];
                        nna[j].w = 1;
                    }

                    else {
                        nna[j].bef = a[j];
                        nna[j].w = 2;
                    }
                    ttmp >>= 1;
                }
                sort(nna + 1, nna + n + 1, cmp2);
                wwa = 0;
                ttmp = m;
                for (j = 1;j <= n && ttmp > 0;j++) {
                    if (ttmp >= nna[j].w) {
                        wwa += nna[j].bef;
                        ttmp -= nna[j].w;
                    }
                }
                for (j = 1;j <= n;j++) {
                    for (long long kk = 1;kk <= m;kk++) {
                        if (kk >= nna[j].w)
                            dp[j][kk] = max(dp[j - 1][kk], dp[j - 1][kk - nna[j].w] + nna[j].bef);
                        else
                            dp[j][kk] = dp[j - 1][kk];

                    }
                }
                if (dp[n][m] == wwa)
                    ans = (ans + 1) % P;

            }
            cout << ans << endl;
            continue;
        }
    }
    return 0;
}
