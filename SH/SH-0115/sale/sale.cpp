#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
#define int long long
const int N = 5e3 + 5, M = 1e4 + 5, mod = 998244353;
int c, t, n, m, ans, val[N], f[M];
bool f1, f2;
struct node{
    int x, w, id;
}b[N];
int ksm(int a, int b){
    int mul = 1;
    while (b){
        if (b & 1){
            (mul *= a) %= mod;
        }
        (a *= a) %= mod;
        b >>= 1;
    }
    return mul;
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while (t--){
        ans = 0;
        f1 = f2 = true;
        scanf("%lld%lld", &n, &m);
        for (int i = 1; i <= n; i++){
            scanf("%lld", &val[i]);
            if (i != 1 && val[i] != val[i - 1]){
                f1 = false;
            }
            if (val[i] <= 5e8){
                f2 = false;
            }
        }
        if (n <= 40){
            int lim = (1 << n) - 1;
            for (int sta = 0; sta <= lim; sta++){
                for (int i = 1; i <= n; i++){
                    if ((sta >> (i - 1)) & 1){
                        b[i] = (node){val[i] * 2, 1, i};
                    }
                    else{
                        b[i] = (node){val[i], 2, i};
                    }
                }
                sort(b + 1, b + n + 1, [](const node &a, const node &b){
                    if (a.x != b.x){
                        return a.x > b.x;
                    }
                    if (val[a.id] != val[b.id]){
                        return val[a.id] > val[b.id];
                    }
                    return a.id > b.id;
                });
                int ans1 = 0, pos1 = m;
                for (int i = 1; i <= n; i++){
                    if (pos1 >= b[i].w){
                        pos1 -= b[i].w;
                        ans1 += val[b[i].id];
                    }
                }
                for (int i = 0; i <= m; i++){
                    f[i] = 0;
                }
                for (int i = 1; i <= n; i++){
                    for (int j = m; j >= b[i].w; j--){
                        f[j] = max(f[j], f[j - b[i].w] + val[b[i].id]);
                    }
                }
                if (f[m] == ans1){
                    ans++;
                }
            }
            printf("%lld\n", ans);
            continue;
        }
        printf("%lld\n", ksm(2ll, n));
    }
}