#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define mp make_pair
using namespace std;
auto IN = freopen("sale.in", "r", stdin);
auto OUT = freopen("sale.out", "w", stdout);
int mread(){
    int x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-'){
            f = -1;
        }
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}
const int MOD = 998244353, N = 5005;
int CCC = mread(), T = mread();
void add(int &x, int y){
    x += y;
    if(x >= MOD){
        x -= MOD;
    }
    return;
}
int C[N][N], pw[N];
ll f[25];
signed main(){
    pw[0] = 1;
    for(int i = 1; i < N; i ++){
        pw[i] = 1ll * pw[i - 1] * 2 % MOD;
    }
    C[0][0] = 1;
    for(int i = 1; i < N; i ++){
        C[i][0] = 1;
        for(int j = 1; j < N; j ++){
            C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
            if(C[i][j] >= MOD){
                C[i][j] -= MOD;
            }
        }
    }
    while(T --){
        int n = mread(), m = mread();
        int a[n + 5];
        bool tmp = 1;
        for(int i = 1; i <= n; i ++){
            a[i] = mread();
            if(a[i] != a[1]){
                tmp = 0;
            }
        }
        if(tmp){
            cout << pw[n] << "\n";
            continue;
        }
        else if(n <= 10){
            pair<int, int> b[n + 5];
            int ma = 1 << n, ans = 0;
            for(int now = 0; now < ma; now ++){
                for(int i = 1; i <= n; i ++){
                    b[i] = mp(a[i], (now >> i - 1 & 1) + 1);
                }
                sort(b + 1, b + 1 + n, [](pair<int, int> a, pair<int, int> b){
                    int ta = a.fi * b.se, tb = b.fi * a.se;
                    if(ta == tb){
                        return a.fi > b.fi;
                    }
                    else{
                        return ta > tb;
                    }
                });
                ll sum = 0;
                for(int i = 1, now = m; i <= n; i ++){
                    if(now >= b[i].se){
                        now -= b[i].se;
                        sum += b[i].fi;
                    }
                }
                memset(f, 0, sizeof(f));
                bool tmp = 1;
                for(int i = 1; i <= n; i ++){
                    for(int j = m; j >= b[i].se; j --){
                        f[j] = max(f[j], f[j - b[i].se] + b[i].fi);
                    }
                }
                for(int i = 0; i <= m; i ++){
                    if(f[i] > sum){
                        tmp = 0;
                    }
                }
                if(tmp){
                    ans ++;
                }
            }
            cout << ans << "\n";
            continue;
        }
        else{
            sort(a + 1, a + 1 + n, [](int a, int b){
                return a > b;
            });
            // 如果全选 2，自然是合法的
            int ans = 1;
            int la = 0;
            for(int i = 1; i <= n; i ++){
                while(a[la + 1] != a[i]){
                    la ++;
                }
                for(int j = 1; j <= i; j ++){
                    // 钦定 i 是最后一个 1，并且一共有 j 个 1
                    if(j >= m){
                        add(ans, C[i - 1][j - 1]);
                    }
                    else{
                        if(!(m - j & 1)){
                            add(ans, C[i - 1][j - 1]);
                        }
                        else if(i - j + i - j + j <= m){
                            add(ans, C[i - 1][j - 1]);
                        }
                        else{
                            int tmp = (m - j) / 2;
                            for(int k = 0; k <= j - 1; k ++){
                                if(k + tmp >= la){
                                    add(ans, 1ll * C[la][k] * C[i - 1 - la][j - 1 - k] % MOD);
                                }
                            }
                        }
                    }
                }
            }
            cout << ans << "\n";
        }
    }
    return 0;
}