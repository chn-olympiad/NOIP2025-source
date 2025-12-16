#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int c, T;
int n, m;
int a[5005];
int base[5005];
int C[5005][5005];
void add(int &x, int y){
    x += y;
    if(x >= mod)x -= mod;
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    base[0] = 1;
    for(int i = 1; i <= 5e3; i++){
        base[i] = base[i-1] * 2 % mod;
    }
    for(int i = 0; i <= 5e3; i++){
        C[i][0] = 1;
        for(int j = 1; j <= i; j++){
            C[i][j] = (C[i-1][j] + C[i-1][j-1]) % mod;
        }
    }
    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        if(m == 1){
            cout << base[n] << "\n";
            continue;
        }
        sort(a+1, a+1+n, [&](auto x, auto y){
            return x > y;
        });
        int ans = 0;
        for(int i = 2; i <= n && i <= m; i++){
            for(int j = i+1; j <= n; j++){
                if(a[i-1]*2 > a[i] && a[i] > a[i-1] + a[j]){
                    add(ans, C[i-2][m-i]*base[n-j]%mod);
                }
            }
        }
        for(int i = 1; i <= n && i < m; i++){
            int k = n+1;
            for(int j = i+1; j < n; j++){
                if(a[j]*2 > a[i]){
                    while(k >= 1 && a[i] > a[j] + a[k-1])k--;
                    if(i-1+(j-i-1) >= m-2-(i-1))add(ans, C[i-1+(j-i-1)][m-2-(i-1)]*(base[n-max(k,j+1)+1]-1)%mod);
                }
            }
        }
        for(int i = 1; i <= n && i < m; i++){
            for(int en = i+1; en <= n; en++){
                if(a[i] < a[en] * 2 && a[en] < a[i]){
                    if(i-1+(en-i-1) >= m-2-(i-1))add(ans, C[i-1+(en-i-1)][m-2-(i-1)]);
                }
            }
        }
        cout << (base[n]-ans+mod)%mod << "\n";
    }
    return 0;
}