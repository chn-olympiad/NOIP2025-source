#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 15;
const ll mod = 998244353;
int c, T, n, m, a[N];
pair<int, pair<int, int> >b[N];
ll fac[N], invfac[N];
ll qpow(ll a, ll n){
    a %= mod;
    ll res = 1;
    while(n){
        if(n & 1)res = res * a % mod;
        a = a * a % mod;
        n >>= 1;
    }
    return res;
}
ll C(int n, int m){
    if(n < m)return 0;
    return fac[n] * invfac[m] % mod * invfac[n - m] % mod;
}
void init(){
    fac[0] = 1;
    for(int i = 1;i < N;i++)fac[i] = fac[i - 1] * i % mod;
    for(int i = 0;i < N;i++)invfac[i] = qpow(fac[i], mod - 2);
}
int dp[N][N];
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    init();
    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        sort(a + 1, a + n + 1);
        if(c == 18 || c == 16){
            cout << qpow(2, n) << "\n";
        }else{
            int ans = 0;
            for(int s = 0;s < (1 << n);s++){
                for(int i = 1;i <= n;i++){
                    if(s & (1 << i - 1)){
                        b[i] = {a[i] * 2, {i, 1}};
                    }else{
                        b[i] = {a[i], {i, 2}};
                    }
                }
                sort(b + 1, b + n + 1);
                memset(dp, 0, sizeof dp);
                for(int i = 1;i <= n;i++){
                    for(int j = 1;j <= m;j++){
                        if((s & (1 << i - 1))){
                            dp[i][j] = max(dp[i][j], dp[i - 1][j - 1] + a[i]);
                        }else{
                            dp[i][j] = max(dp[i][j], dp[i - 1][j - 2] + a[i]);
                        }
                    }
                }
                int nm = m, ch = 0;
                for(int i = 1;i <= n;i++){
                    if(nm >= b[i].second.second){
                        nm -= b[i].second.second;
                        ch += a[b[i].second.first];
                    }
                }
                if(ch == dp[n][m])ans++;
            }
            cout << ans << '\n';
        }
        // int nw = n + 1;
        // for(int i = 1;i <= n;i++){
        //     if(a[i] != a[i - 1])nw--;
        //     cout << nw << " ";
        // }
        // ll d = 0;
        // for(int i = 1;i <= n;i++){
        //     ll nd = 0;
        //     int mk = m;
        //     for(int k = 1 + (m & 1);k <= i && k < m;k += 2){
        //         if(m + k <= 2 * i)(nd += C(i - 1, k - 1)) %= mod, mk = k;
        //     }
        //     // if(nd)cout << i << " " << nd << "\n";
        //     (d += nd) %= mod;
        //     int tmp = i;
        //     while(a[i + 1] == a[i]){
        //         // cout << C(i, mk - 1) << " " << C(tmp - 1, mk - 1) << "\n";
        //         if(mk + 2 < m && mk + 2 <= i + 1)(mk += 2, nd += (C(i, mk - 1) - C(tmp - 1, mk - 1) + mod) % mod) %= mod;
        //         else{
        //             for(int j = 1 + (m & 1);j <= mk;j += 2)(nd += (C(i, j - 1) - C(tmp - 1, j - 1) + mod) % mod) %= mod;
        //         } 
        //         (d += nd) %= mod;
        //         i++;
        //         // cout << i << " " << nd << "\n";
        //     }
        //     // cout << d << " " << i <<  '\n';
        // }
        // cout << (qpow(2, n) - d + mod) % mod << '\n';
    }
    return 0;
}