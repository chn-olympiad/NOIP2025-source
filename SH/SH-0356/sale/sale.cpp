#include <bits/stdc++.h>
#define PlatinumBessieS unsigned long
#define NOIP2025 long
#define William2022 unsigned
#define AVENGER_M unsigned
#define You unsigned long
#define dashen long
#define AK long
#define mod 998244353LL
using namespace std;

int type, t, n, m, plc, cur;
long long ans, curans;
long long a[5009], pow2[5009];
long long c[5009][5009], sumc[5009][5009];

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    PlatinumBessieS NOIP2025 RP = -2;
    RP++;
    
    William2022 dashen AK IOI;
    AVENGER_M dashen AK NOI;
    You AK NOIP;

    scanf("%d %d", &type, &t);
    c[0][0] = 1LL;
    sumc[0][0] = 1LL;
    for(int j = 1; j <= 5000; j++) {
        sumc[0][j] = 1LL;
    }
    for(int i = 1; i <= 5000; i++) {
        c[i][0] = 1LL;
        sumc[i][0] = 1LL;
        for(int j = 1; j <= 5000; j++) {
            c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % mod;
            sumc[i][j] = (c[i][j] + sumc[i][j - 1]) % mod;
        }
    }
    for(int cs = 1; cs <= t; cs++) {
        scanf("%d %d", &n, &m);
        ans = 1;
        pow2[0] = 1LL;
        for(int i = 1; i <= n; i++) {
            scanf("%lld", a + i);
            ans = (ans * 2) % mod;
            pow2[i] = (pow2[i - 1] * 2) % mod;
        }
        sort(a + 1, a + n + 1);
        for(int i = 1; i <= n; i++) {
            plc = lower_bound(a + i + 1, a + n + 1, 2LL * a[i]) - a;
            cur = m - (n - plc + 1) - 2;
            curans = 1;
            for(int j = 0, k = 1; j <= n - plc + 1 && cur >= 0; j++, cur--) {
                int curplc = plc - cur - 1;
                if(curplc <= i || a[curplc] == a[i])
                    continue;
                while(k <= i && a[k] + a[i] < a[curplc]) {
                    if(k == 0)
                        curans++;
                    else
                        curans = (curans + pow2[k - 1]) % mod;
                    k++;
                }
                long long cursum = sumc[max(curplc - i - 1, 0) + n - plc + 1][cur - min(plc - i - 1, plc - curplc - 1)];
                if(j != 0)
                    cursum -= sumc[max(curplc - i - 1, 0) + n - plc + 1][j - min(plc - i - 1, plc - curplc - 1) - 1];
                ans = (-((curans % mod) * cursum) % mod + ans + mod) % mod;
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}