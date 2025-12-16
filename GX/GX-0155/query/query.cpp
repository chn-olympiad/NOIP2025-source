#include<bits/stdc++.h>
using namespace std ; 
#define int long long
const int N = 4e5 + 10 ; 
int n , a[N] , q , s[N] , qwq[N] ; 
int mx[N] ; 
void pushup(int p) {
    mx[p] = max(mx[p<<1] , mx[p<<1|1]) ; 
}
int l[N] , r[N] , tag[N] ;
void mktg(int p,int k) {
    tag[p] = max(tag[p] , k ) ;
    mx[p] = max(mx[p], k) ;
}
void pushdown(int p) {
    mktg( p << 1 , tag[p]); mktg(p<<1|1,tag[p]) ; 
}
void build(int L,int R,int p = 1 ) {
    l[p] = L, r[p] = R ; tag[p] = -1e18 ;
    if( L == R ) return mx[p] = -1e18 , void() ; 
    int mi = L + R >> 1 ;
    build(L,mi,p<<1) ; build(mi+1,R,p<<1|1) ; 
    pushup(p) ;
}
void update(int L,int R,int k,int p = 1 ) {
    if(l[p] > R || r[p] <L ) return ;
    if(l[p] >= L && r[p] <=R ) return mktg(p,k) ;
    pushdown(p) ; update(L,R,k,p<<1) ; update(L,R,k,p<<1|1) ;
    pushup(p) ;
}   
using ull = unsigned long long ;
ull ans = 0 ;
void get(int p = 1 ) {
    if(l[p] == r[p]) return ans ^= (1ull) * l[p] * mx[p] , void() ; 
     pushdown(p) ;
     get(p<<1 ) ; get(p<<1|1) ; 
}
signed main () {
    freopen("query.in","r",stdin) ;
    freopen("query.out","w",stdout) ;
    ios::sync_with_stdio(0) ,  cin.tie(0) , cout.tie(0) ; 
    cin >> n ;
    for(int i = 1 ; i <= n ; i ++ ) {
        cin >> a[i] ; s[i] = s[i-1] + a[i] ;
    }
    cin >> q ;
    while ( q -- ) {
        int l , r; 
        cin >> l >> r ;
        build(1,n) ;ans = 0 ; 
        for(int g = l ; g <= r ; g ++ ) {
            for(int i = g ;i <= n ; i ++ ) {
                update( i - g + 1 , i , s[i] - s[i-g] ) ; 
            } 
        }get() ;
        cout << ans << '\n' ; 
    }
    return 0 ; 
}