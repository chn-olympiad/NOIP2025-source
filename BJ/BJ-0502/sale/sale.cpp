#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>
#include <cmath>
#define ll long long

using namespace std;

const int NR = 5e3 + 10;
const int MR = 1e4 + 10;
const int mod = 998244353;
int ne[MR], s[MR];
int a[NR];
int d[NR][2];
int g[MR][MR];
struct Node {
    int e;
    bool fl; // 0:1 1:2
    int id;
    bool operator < (const Node &_) const {
        if(e != _.e) return e > _.e;
        if(fl != _.fl) return fl > _.fl;
        return id < _.id;
    }
}p[2 * NR];

int jc2[MR];
void init() {
    jc2[0] = 1;
    for(int i = 1; i <= MR - 5; i++) {
        jc2[i] = 2ll * jc2[i - 1] % mod;
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    init();
    int C, T;
    scanf("%d%d", &C, &T);
    while(T--) {
        int n, m;
        scanf("%d%d", &n, &m);
        int sz = 0;
        for(int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
            a[i] *= 2;
        }
        if(m == 2 * n - 1) {
            printf("%d\n", jc2[n]);
            continue;
        }
        //sort(a + 1, a + 1 + n, greater<int>());
        for(int i = 1; i <= n; i++) {
            p[++sz] = {a[i], 0, i};
            p[++sz] = {a[i] / 2, 1, i};
        }
        sort(p + 1, p + 1 + sz);
      //  for(int i = 1; i <= sz; i++) {
      //      printf("%d %d %d\n", p[i].e, p[i].fl, p[i].id);
       // }
        for(int i = 1; i <= sz; i++) {
            d[p[i].id][p[i].fl] = i;
        }
        g[0][0] = 1;
        for(int i = 1; i <= sz; i++) {
            if(p[i].fl == 0) {
                g[i][0] = g[i][0];
                for(int j = 1; j <= m; j++) {
                    g[i][j] = g[i - 1][j] + g[i - 1][j - 1];
                    g[i][j] %= mod;
                }
            }
            else {
                for(int j = 1; j <= m; j++) {
                    g[i][j] = g[i - 1][j - 1];
                }
            }
        }
        for(int i = sz; i >= 1; i--) {
            ne[i] = ne[i + 1];
            s[i] = s[i + 1];
            if(p[i].fl == 0) {
                ne[i] = i;
                s[i]++;
            }
            //printf("ne %d %d\n")
        }
        ll ans = 0;
        for(int i = 1; i <= n; i++) {
            int l = d[i][0];
            int tw = m - 2;
            int sy = 0;
         //   printf("l %d\n", l);
            for(int r = l + 1; r <= sz; r++) {
             //   printf("lr: %d %d\n", l, r);
                if(p[r].fl == 1) {
                    //if(ne[r] == 0) puts("Br0");
                    if(ne[r] == 0) break;
                    int ttw = tw - ne[r] + r + 1;
                    //printf("ttw %d\n", ttw);
                    if(ttw < 0) continue;
                    ans += 1ll * g[l - 1][ttw] * (jc2[s[r + 1]]) % mod;
                    ans %= mod;
                }
                if(p[r].fl) {
                    //if(d[p[r].id][0] > l) puts("Br1");
                    if(d[p[r].id][0] > l) break;
                    if(d[p[r].id][0] < l) {
                        if(--tw < 0) break;
                    }
                }
                else {
                    sy++;
                }
            }
        }
        printf("%lld\n", (1ll * jc2[n] - ans + mod) % mod);

        for(int i = 0; i <= sz; i++) {
            for(int j = 0; j <= m; j++) {
               // printf("%d ", g[i][j]);
                g[i][j] = 0;
            }
           // puts(" g");
        }

        //return 0; // !!!
    }
    return 0;
}
