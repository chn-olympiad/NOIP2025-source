#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long  ;
const int N = 1005;
const ll inf = 1e18;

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

void printull(unsigned long long x){
    if(x > 9ull)  print(x / 10ull, '\0');
    putchar(x % 10ull + '0');
}

int n;
ll a[N];
ll s[N];

struct tree{
    ll mx, lz;
}t[N * 4];

void build(int num, int l, int r){
    t[num].mx = - inf;
    t[num].lz = - inf;
    if(l == r)  return ;
    int mid = (l + r) / 2;
    build(num * 2, l, mid);
    build(num * 2 + 1, mid + 1, r);
}

void push_up(int num, int l, int r){
    int mid = (l + r) / 2;
    t[num].mx = max({t[num].mx, t[num * 2].mx, t[num * 2 + 1].mx});
}

void push_down(int num, int l, int r) {
    if(t[num].lz == - inf)  return ;
    int mid = (l + r) / 2;
    t[num * 2].mx = max(t[num*2].mx, t[num].lz);
    t[num*2+1].mx = max(t[num*2+1].mx, t[num].lz);
    t[num * 2].lz = max(t[num*2].lz, t[num].lz);
    t[num*2+1].lz = max(t[num*2+1].lz, t[num].lz);
    t[num].lz = - inf;
}

void update(int num, int l, int r, int L, int R, ll k){
    if(r < L || l > R)  return ;
    if(l >= L && r <= R) {
        t[num].mx = max(t[num].mx, k);
        t[num].lz = max(t[num].lz, k);
        return ;
    }
    push_down(num, l, r);
    int mid = (l + r) / 2;
    update(num * 2, l, mid, L, R, k);
    update(num*2+1, mid+1, r, L, R, k);
    push_up(num, l,  r);
}

ll query(int num, int l, int r, int loc){
    if(l == loc && l == r)  return t[num].mx ;
    int mid = (l + r) / 2;
    push_down(num, l, r);
    if(loc <= mid)  return query(num * 2, l, mid, loc);
    else  return query(num * 2 + 1, mid + 1, r,  loc);
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

	n = read();
    for(int i=1; i<=n ;++ i){
        a[i] =read();
        s[i] = s[i-1] + a[i];
    }
    int q = read(), l = read(), r = read();
    for(int i=l; i<=r; ++ i){
        for(int j=i; j<=n; ++ j){
            int h = j - i + 1;
            update(1, 1, n, h, j, s[j] - s[h-1]);
        }
    }
    unsigned long long ans = 0;
    for(ll i=1; i<=n; ++ i){
        int now = query(1, 1, n, i);
        ans = ans ^ (unsigned long long)(i * now);
    }
    printull(ans);
    return 0;
}