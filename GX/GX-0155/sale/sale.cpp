#include<bits/stdc++.h>
using namespace std ;
#define int long long
const int N = 1e5 + 5 , mod = 998244353 ;
int n , m , a[N] , pw2[N] , fac[N] , inv[N] , suf[N] ; 
int Pow(int x,int n){
    if( n == 0 ) return 1 ;
    int a =Pow(x,n / 2) ;
    return a * a % mod * (n & 1 ? x : 1) % mod ;
}
void init() {
    fac[0] = inv[0] = 1 ;
    for(int i = 1 ; i < N ; i ++ )fac[i] = fac[i-1] * i % mod ;
    inv[N-1] = Pow(fac[N-1],mod-2) ;
    for(int i = N - 2 ; i ; i -- ) inv[i] = inv[i+1] * (i + 1) % mod ;
}
int C(int n,int m) {
    if( n < 0 || m < 0 || n <m ) return 0 ;
    return fac[n] * inv[m] % mod * inv[n-m] % mod; 
}
void solve() {
    cin >> n >> m ;
    a[n + 1] = 0 ; 
    for(int i = 1 ; i <= n;  i++ ) cin >> a[i] ;
    suf[n+1] = 1; 
    for(int i = n ; i ; i -- ) suf[i] = (suf[i + 1] + pw2[n-i] ) % mod ;
    sort(a+1,a+1+n,greater<int>{}) ;
    int ways = 0 ; 
    
    // for(int i = 1 ; i <= n ; i ++ ) {
    //     for(int j = i + 1 ; j <= n + 1 ; j ++ ) {
    //         for(int k = 1 ; k < i ; k ++ ){
    //             if( a[k] / 2 < a[i] && a[k] > a[i] + a[j] ) {
    //                 int z = i - 2 ; 
    //                 int nw = m - 1 - 1 - k + 1 ;
    //                 if(nw <0  ) continue ;
    //                 (ways += c[z][nw] * pw2[max(0ll,n-j)] % mod ) %= mod ;
    //             }
    //         }
    //     }
    // } 
    for(int i = 1 ; i <= n ; i ++ ) {
            //
        for(int k = 1 , j = 1 ; a[k] > a[i] && k < i ; k ++ ) {
            while ( a[i] + a[j] >= a[k] ) ++ j ;
            if( a[k] / 2 < a[i] ) {
                int z = i - 2 ; 
                int nw = m - 1 - 1 - k + 1 ;
                if(nw <0 ) continue ;
                (ways += C(z,nw) * suf[max(k + 1 , j )] % mod ) %= mod ;
            }
        }
    } 
    // bu yao ji
    cout << (pw2[n] - ways + mod ) % mod << '\n' ;
}
signed main() {
    freopen("sale.in","r",stdin) ; 
    freopen("sale.out","w",stdout) ; 
    ios::sync_with_stdio(0), cin.tie(0),cout.tie(0) ;
    pw2[0] = 1 ;
    for(int i = 1 ; i < N ; i ++ ) pw2[i] = pw2[i-1] * 2 % mod ;
    init() ;
    int c , T;
    cin >> c >> T ;
    while ( T -- ) solve() ; 
    return 0 ; 
}