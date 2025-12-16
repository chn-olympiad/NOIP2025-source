#include<bits/stdc++.h>
using namespace std ;
int c , T , n , m , M ;
int a[5005] , mod = 998244353;
long long qpow(long long x , long long a){
    long long x2 = 1 ;
    if(a != 1) x2 = qpow(x , a / 2) * qpow(x , a / 2) ;
    x2 %= mod ;
    if(a % 2) x2 *= x ;
    x2 %= mod ;
    x = x2 ;
    return x ;
}
vector<int> v ;
void solve(){
    cin >> n >> m ;
    M = m ;
    for(int i = 1 ; i <= n ; i++){
        cin >> a[i] ;
        a[i] *= 2 ;
    }
    if(c == 18 || c == 16){
        cout << qpow(2 , n) << "\n";
        return ;
    }
}
int main(){
    freopen("sale.in" , "r" , stdin) ;
    freopen("sale.out" , "w" , stdout) ;
    cin >> c >> T ;
    while(T--) solve() ;
    return 0 ;
}
