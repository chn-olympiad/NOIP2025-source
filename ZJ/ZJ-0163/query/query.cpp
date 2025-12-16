#include<bits/stdc++.h>
using namespace std; 

namespace Main{

#define ld long double
#define all(x) begin(x), end(x) 
#define rep(i, l, r) for(int i(l), END##i(r); i <= END##i; ++ i) 
#define per(i, r, l) for(int i(r), END##i(l); i >= END##i; -- i) 

template<class T>
inline void cmin(T& x, const T& y) { x = min(x, y); } 
template<class T>
inline void cmax(T& x, const T& y) { x = max(x, y); } 

const int N = 3010;

int n, q;
int a[N];

void ERoRain() {
scanf("%d",&n);
rep(i,1,n)scanf("%d",a+i);
scanf("%d",&q);
while(q--){
    int l, r;
    scanf ("%d%d",&l,&r); 
    int ans = 0; 
    rep(i,1,n) {
        int mx = 0;
        rep(u,1,i){
            int lssum = 0, lsp = u-1;
            rep(v,u,n)if(v-u+1>=l&&v-u+1<=r){
                rep(j,lsp+1,v)
                    lssum+=a[i];
                lsp=v;
                cmax(mx,lssum);
            }  
        } 
        ans += i * mx;
    }
    printf ("%d\n", ans); 
}
}

signed main() {
    ld start_time = clock(); 
    int T = 1; 
    while (T --) ERoRain(); 
    fprintf (stderr, "Time : %Lfs\n", (clock() - start_time) / CLOCKS_PER_SEC); 
    return 0; 
}

} signed main() {
    freopen("query.in", "r", stdin); 
    freopen("query.out", "w", stdout); 

    Main::main(); 
    return 0; 
}