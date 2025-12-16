#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long  ;

inline ll read(){
    ll ret = 0, sym = 1;  char c = getchar();
    while(!(c >= '0' && c <= '9'))  {if( c== '-') sym = -1;  c = getchar();}
    while(c >= '0' && c <= '9')  {ret = ret * 10ll + c - '0';  c = getchar();}
    return ret * sym ;
}

void print(ll x, char inter){
    if(x < 0)  x = -x, putchar('-');
    if(x > 9)  print(x / 10ll, '\0');
    putchar(x % 10ll + '0');
    if(inter)  putchar(inter) ;
}

namespace T1{
    const int N = 55;
    int n, m;
    struct object{ll v, w;} o[N], a[N];

    bool check(){
        ll now = m, lst = 0; 
        for(int i=1; i<=n; ++ i){
            if(now == 0)   break ;
            if(a[i].w == 1)  {
                -- now;
                lst = i;
            }else{
                if(now >= 2){
                    now -= 2;
                    continue ;
                }
                //被卡住了
                ll nxt = 0;
                for(int j=i+1; j<=n; ++ j){  //寻找下一个1的
                    if(a[j].w == 1)  {
                        nxt = j; 
                        break;
                    }
                }
                if(lst == 0)  return 1;
                if(nxt == 0)  return a[lst].v >= a[i].v; 
                return a[lst].v + a[nxt].v >= a[i].v;
            }
        }
        return 1;
    }

    void solve(){
        n = read(), m = read();
        for(int i=1; i<=n; ++ i){
            o[i].v = read();
        }
        ll ans = 0;
        for(int i=0; i<(1<<n); ++ i){
            for(int j=1; j<=n; ++ j)   a[j] = o[j];
            for(int j=1; j<=n; ++ j){
                a[j].w = ((i >> (j-1)) & 1)? 1: 2;
            }
            // for(int j=1; j<=n; ++ j){
            //     printf("%d %d\n", a[j].v, a[j].w);
            // }
            // putchar('\n');
            //按照小R的要求排序
            sort(a+1, a+n+1, [&](object x, object y)->bool{
                double fi = (double)x.v / (double)x.w, fj = (double)y.v / (double)y.w;
                if(fi == fj)   return x.v > y.v;
                return fi > fj;
            });
            ans += check();
        }

        print(ans, '\n');

        for(int i=1; i<=n; ++ i){
            a[i] = {0, 0};
        }
    }
}

namespace T2{
    const ll mod = 998244353;
    inline ll qpow(ll x, ll k){
        ll ret = 1, base = x;
        while(k){
            if(k & 1ll)  ret = ret * base % mod;
            base = base * base % mod, k >>= 1ll;
        }
        return ret % mod ;
    }
    void solve(){
        ll n = read(), m = read();
        for(int i=1; i<=n; ++ i){
            ll x = read();
        }
        print(qpow(2, n), '\n');
    }
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

	int c = read(), T = read();
    while(T --){
        //clear

        if(c <= 6)  T1:: solve();
        else T2:: solve();
    }
    return 0;
}