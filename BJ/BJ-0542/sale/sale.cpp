#include <bits/stdc++.h>
using namespace std;

struct node {
    int x, p;
    friend bool operator <(const node &a, const node &b){
        if (a.x * 2 / a.p != b.x * 2 / b.p) return a.x * 2 / a.p > b.x * 2 / b.p;
        return a.x > b.x;
    }
} b[5005];

int c, T, n, m, a[5005], ans;
long long dp[10005];

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while (T--){
        scanf("%d%d", &n, &m); ans = 0;
        for (int i = 1; i <= n; i++){
            scanf("%d", &a[i]);
        }
        for (int i = 0; i < (1 << n); i++){
            for (int j = 1; j <= n; j++){
                b[j].p = ((i >> j - 1) & 1) + 1;
                b[j].x = a[j];
            }
            for (int j = 1; j <= m; j++){
                dp[j] = 0;
            }
            sort(b+1, b+n+1);
            long long cnt = m, res1 = 0;
            for (int i = 1; i <= n; i++){
                if (cnt >= b[i].p){
                    cnt -= b[i].p;
                    res1 += b[i].x;
                }
            }
            long long res2 = 0;
            for (int i = 1; i <= n; i++){
                for (int j = m; j >= b[i].p; j--){
                    dp[j] = max(dp[j], dp[j - b[i].p] + b[i].x);
                    res2 = max(res2, dp[j]);
                }
            }
            ans += (res1 == res2);
        }
        printf("%d\n", ans);
    }
    return 0;
}