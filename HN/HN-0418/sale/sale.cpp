#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
const int kMod = 998244353;
int c, t, n, m, a[N], f[N], g[N], s[N], fp[N], ans, tp, tq, maxn, minn, sum, yu;
struct Node{
    int a, w, id;
}w[N];
bool cmp (int x, int y){
    return x > y;
}
bool Cmp (Node a, Node b){
    if (a.a * b.w != a.w * b.a) return a.a * b.w > a.w * b.a;
    if (a.a != b.a) return a.a > b.a;
    return a.id < b.id;
}
bool cmp2 (Node a, Node b){
    if (a.a != b.a) return a.a > b.a;
    return a.id < b.id;
}
signed main (){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    fp[0] = 1ll;
    for (int i = 1; i <= 5000; ++ i) fp[i] = (2ll * fp[i - 1]) % kMod;
    while (t --){
        cin >> n >> m;
        for (int i = 1; i <= n; ++ i) cin >> a[i];
        if (c <= 5 || n <= 10){
            ans = 0;
            for (int i = 0; i < (1ll << n); ++ i){
                tp = tq = 0ll;
                for (int j = 1; j <= n; ++ j){
                    if ((i >> (n - j)) & 1ll) ++ tq, g[tq] = a[j];
                    else ++ tp, f[tp] = a[j];
                    w[j].w = ((i >> (n - j)) & 1ll) + 1ll, w[j].a = a[j], w[j].id = j;
                }
                sort(f + 1, f + tp + 1, cmp);
                sort(g + 1, g + tq + 1, cmp);
                sort(w + 1, w + n + 1, Cmp);
                for (int j = 1; j <= tp; ++ j) s[j] = s[j - 1] + f[j];
                maxn = s[min(tp, m)], sum = minn = 0ll;
                for (int j = 1; j <= tq; ++ j){
                    if (2ll * j > m) break;
                    sum += g[j];
                    maxn = max(maxn, sum + s[min(m - 2ll * j, tp)]);
                }
                yu = m;
                for (int j = 1; j <= n; ++ j){
                    if (yu >= w[j].w) yu -= w[j].w, minn += w[j].a;
                    if (! yu) break;
                }
                if (maxn == minn){
                    ans = (ans + 1ll) % kMod;
                }
            }
            cout << ans << '\n';
            continue;
        }
        if ((c >= 7 && c <= 9) || (c == 14) || (c == 15) || (c == 0)){
            for (int i = 1; i <= n; ++ i) w[i].id = i, w[i].a = a[i];
            sort(w + 1, w + n + 1, cmp2);
            ans = 2ll;
            for (int i = 2; i <= n; ++ i){
                for (int j = i + 1; j <= n; ++ j){
                    if (w[1].a >= 2ll * w[i].a){
                        if (w[1].a >= w[i].a + w[j].a) ans = (ans + fp[n - j]) % kMod;
                    }else{
                        if (w[1].a <= w[i].a + w[j].a) ans = (ans + fp[n - j]) % kMod;
                    }
                }
            }
            for (int i = 2; i <= n; ++ i){
                for (int j = 2; j <= n; ++ j){
                    if (i == j) continue;
                    if (i > 2 && j != 2) continue;
                    if (2ll * w[1].a > w[i].a){
                        if (w[1].a + w[j].a >= w[i].a){
                            if (i > 2) ans = (ans + fp[n - i]) % kMod;
                            else ans = (ans + fp[n - j]) % kMod;
                        }
                    } else{
                        if (w[1].a + w[j].a <= w[i].a){
                            if (i > 2) ans = (ans + fp[n - i]) % kMod;
                            else ans = (ans + fp[n - j]) % kMod;
                        }
                    }
                }
            }
            for (int i = 1; i <= n; ++ i){
                int x = 0;
                if (i == 1) x = 2;
                else x = 1;
                if (2ll * w[i].a > w[x].a){
                    if (w[i].a >= w[x].a) ans = (ans + 1ll) % kMod;
                }else{
                    if (w[i].a <= w[x].a) ans = (ans + 1ll) % kMod;
                }
            }
            cout << ans << '\n';
            continue;
        }
        if (c == 16 || c == 18){
            cout << fp[n] << '\n';
            continue;
        }
    }
    return 0;
}
