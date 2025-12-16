# include <bits/stdc++.h>
# define endl '\n'
typedef long long i64;

const int _ = 5e4 + 10;
const int P = 998244353;
int Pow(int a, int b){
    int res = 1;
    while(b){
        if(b & 1) res = 1LL * res * a % P;
        a = 1LL * a * a % P;
        b >>= 1;
    }
    return res;
}

int c, t;
int n, m, a[_], w[_];

void solve(){
    std::cin >> n >> m;
    for(int i = 1;i <= n;i++){
        std::cin >> a[i];
    }

    if(c == 18){
        std::cout << Pow(2, n) << endl;
        return ;
    }

    if(c <= 5){
        int p[20];
        int buc[2][20], cnt[2];
        int res = 0;
        for(int s = 0;s < (1 << n);s++){
            cnt[0] = cnt[1] = 0;
            for(int i = 1;i <= n;i++){
                w[i] = ((s >> i - 1 & 1) ? 1 : 2);
                if(w[i] == 1) buc[0][++ cnt[0]] = a[i];
                else buc[1][++ cnt[1]] = a[i];
            }
            std::iota(p + 1, p + 1 + n, 1);
            std::sort(p + 1, p + 1 + n, [&](int x, int y){ return a[x] * w[y] > a[y] * w[x]; });
            i64 err = 0;
            for(int i = 1, cur = m;i <= n;i++){
                if(cur >= w[p[i]]){
                    err += a[p[i]];
                    cur -= w[p[i]];
                }
            }

            // for(int i = 1;i <= n;i++){
            //     std::cerr << w[i] << " \n"[i == n];
            // }

            std::sort(buc[0] + 1, buc[0] + cnt[0] + 1, [&](int x, int y){ return x > y; });
            std::sort(buc[1] + 1, buc[1] + cnt[1] + 1, [&](int x, int y){ return x > y; });
            i64 corr = 0;
            buc[0][cnt[0] + 1] = 0;

            for(int i = 1, j = 1, cur = m;i <= cnt[0] || j <= cnt[1];){
                if(cur == 1){
                    if(i <= cnt[0]) corr += buc[0][i];
                    break ;
                }
                if(cur == 0) break;
                if(i <= cnt[0] && (j > cnt[1] || buc[0][i] + buc[0][i + 1] > buc[1][j])){
                    corr += buc[0][i] + buc[0][i + 1];
                    if(i == cnt[0]) cur --;
                    else cur -= 2;
                    i += 2;
                }
                else if(j <= cnt[1]){
                    corr += buc[1][j ++];
                    cur -= 2;
                }
                else break ;
            }

            if(corr == err) res ++;
        }
        std::cout << res % P << endl;
    }
}

signed main(){

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    std::cin.tie(nullptr) -> sync_with_stdio(false);

    std::cin >> c >> t;
    while(t --) solve();
    return 0;
}