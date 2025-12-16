#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long  ;
const int N = 100005;
const ll inf = 1e18 + 3;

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

ll n, m;
ll a[N], b[N];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
    n = read(), m = read();
    ll mn = inf, mni = 0;
    for(int i=1; i<=n; ++ i){
        a[i] = read(), b[i] = read();
        if(a[i] + b[i] < mn)  {
            mn = a[i] + b[i];
            mni = i;
        }
    }

    sort(a+1, a+n+1, [](ll i, ll j)->bool{return i < j;});
    for(int i=1; i<=n; ++ i){
        a[i] = a[i-1] + a[i];
    }

    ll p = mn ; 
    ll ans = 0;
    for(int i=0; i<=n; ++ i){
        if(m < a[i])  break ; 
        ans = max(ans, i + (ll)((m - a[i]) / p) * 2ll);
    }
    print(ans, '\0');
    return 0;
}
