#include<bits/stdc++.h>
#define mem(a, v) memset(a, v, sizeof(a))

using namespace std;

const int maxn = 5000 + 10, mod = 998244353;

int t, n, m, res;
int a[maxn], suf[maxn], pwm[maxn];
pair<int, int> b[maxn];

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%*d %d", &t);
    while (t--){
        scanf("%d %d", &n, &m), res = 0;
        bool fl1 = true, fl2 = true;
        int mx = 0;
        for (int i = 1; i <= n; i++){
            scanf("%d", &a[i]), fl1 &= a[i] == a[1], fl2 &= a[i] > 5e8, mx = max(mx, a[i]);
        }
        if (n <= 10){
            for (int sta = 0; sta < 1 << n; sta++){
                for (int i = 1; i <= n; i++){
                    b[i].first = a[i], b[i].second = (sta >> i - 1 & 1) + 1;
                }
                sort(b + 1, b + n + 1, [](pair<int, int> x, pair<int, int> y){return x.first * y.second > y.first * x.second || x.first * y.second == y.first * x.second && x.first > y.first;});
                for (int i = n; i; i--){
                    suf[i] = suf[i + 1], b[i].second == 1 && (suf[i] = max(suf[i], b[i].first));
                }
                bool fl = true;
                for (int i = 1, now = m, mn = 1e9; i <= n && now; i++){
                    if (now == 1 && b[i].second == 2 && mn + suf[i + 1] < b[i].first){
                        fl = false;
                    }else{
                        now >= b[i].second && (now -= b[i].second), b[i].second == 1 && (mn = min(mn, b[i].first));
                    }
                }
                res += fl;
            }
            printf("%d\n", res);
            continue;
        }
        if (fl1){
            res = 1;
            for (int i = 1; i <= n; i++){
                res = (res << 1) % mod;
            }
            printf("%d\n", res);
            continue;
        }
    }

return 0;
}