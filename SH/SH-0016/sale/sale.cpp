//sale
#include <bits/stdc++.h>
using namespace std;

const int N = 5010;
int c, T, n, m, a[N];
pair<int, int> nd[N];
typedef long long ll;
const ll P = 998244353;
int C[N][N], pw[N], ji[N][N], ou[N][N];

bool cmp(pair<int, int> x, pair<int, int> y){
    if(x.first != y.first){
        return x.first > y.first;
    }
    return x.second < y.second;
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    n = 5000;
    C[0][0] = 1;
    pw[0] = 1;
    for(int i = 1; i <= n; ++ i){
        pw[i] = pw[i-1] * 2 % P;
        C[i][0] = C[i][i] = 1;
        for(int j = 1; j < i; ++ j){
            C[i][j] = C[i-1][j] + C[i-1][j-1];
            if(C[i][j] >= P){
                C[i][j] -= P;
            }
        }
        for(int j = 0; j <= i; ++ j){
            if(j % 2 == 0){
                ou[i][j] = C[i][j];
            } else {
                ji[i][j] = C[i][j];
            }
            if(j){
                ji[i][j] = (ji[i][j] + ji[i][j-1]);
                if(ji[i][j] >= P) ji[i][j] -= P;
                ou[i][j] = (ou[i][j] + ou[i][j-1]);
                if(ou[i][j] >= P) ou[i][j] -= P;
            }
        }
    }
    scanf("%d%d", &c, &T);
    while(T --){
        ll ans = 0;
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; ++ i){
            scanf("%d", &a[i]);
            nd[i] = make_pair(a[i], i);
        }
        sort(nd + 1, nd + n + 1, cmp);
        for(int x = 1; x <= n; ++ x){
            int l = -1, r = -1;
            for(int i = 1; i < x; ++ i){
                if(2 * nd[x].first > nd[i].first){
                    l = i;
                    break;
                }
            }
            if(l == -1){
                continue;
            }
            r = l - 1;
            for(int i = 1; i < x; ++ i){
                if(2 * nd[x].first > nd[i].first && nd[x].first < nd[i].first){
                    int bs = i, hav = x - 2;
                    if(hav<0 || hav<m-1-bs || m-1-bs < 0) continue;
                    ans += C[hav][m-1-bs];
                    if(ans >= P){
                        ans -= P;
                    }
                }
            }
            for(int y = x + 1; y <= n; ++ y){
                while(r+1 < x && nd[x].first + nd[y].first < nd[r+1].first){
                    ++ r;
                }
                if(l > r){
                    continue;
                }
                // printf("%d %d %d %d\n", x, y, l, r);
                ll all = 0;
                ll la = pw[n-y];
                int bs = r + 2, hav = x - 1;
                if(m-bs >= 0){
                    // ll tmp = 0;
                    if((m-bs) % 2){
                        all -= ji[hav][min(m-bs, hav)];
                    } else {
                        all -= ou[hav][min(m-bs, hav)];
                    }
                    if(all < 0){
                        all += P;
                    }
                }
                bs = l - 1, hav = x - 1;
                int L = max(0, m - bs), R = hav;
                if(L <= R){
                    if((bs - m) % 2){
                        all -= ji[hav][hav];
                        if(all < 0) all += P;
                        // all = (all - ji[hav][hav] + P) % P;
                        if(L){
                            all += ji[hav][L-1];
                            if(all >= P) all -= P;
                            // all = (all + ji[hav][L-1]) % P;
                        }
                    } else {
                        all -= ou[hav][hav];
                        if(all < 0) all += P;
                        // all = (all - ou[hav][hav] + P) % P;
                        if(L){
                            all += ou[hav][L-1];
                            if(all >= P) all -= P;
                            // all = (all + ou[hav][L-1]) % P;
                        }
                    }
                }
                // all = (all % P + P) % P;
                // printf("%lld\n", all);
                all = (all * la + pw[n-(y-x+1)-1]) % P;
                ans = (ans + all) % P;
            }
        }
        ans = (pw[n] - ans + P) % P;
        printf("%lld\n", ans);
    }
    return 0;
}