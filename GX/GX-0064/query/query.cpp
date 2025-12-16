#include<bits/stdc++.h>
#define ll long long
//#define DEBUG
using namespace std;
const int N = 5e4 + 10;
inline int read(){
    int x = 0, neg = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') neg = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x<<1)+(x<<3)+(c^48);
        c = getchar();
    }
    return x*neg;
}
inline ll readll(){
    ll x = 0, neg = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') neg = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x<<1)+(x<<3)+(c^48);
        c = getchar();
    }
    return x*neg;
}
int n, q, a[N], val[N], sum[N];
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    n = read();
    for(int i = 1; i <= n; i++) a[i] = read();
    for(int i = 1; i <= n; i++) sum[i] = sum[i-1] + a[i];
    q = read();
    while(q--){
        int L = read(), R = read();
        for(int i = 1; i <= n; i++) val[i] = -1e9;
        for(int len = L; len <= R; len++){
            for(int l = 1, r = len; r <= n; l++, r++){
                int v = sum[r] - sum[l-1];
                for(int k = l; k <= r; k++) val[k] = max(val[k], v);
            }
        }
        unsigned ll ans = 0;
        //for(int i = 1; i <= n; i++) printf("%d ", val[i]);
        //putchar('\n');
        for(int i = 1; i <= n; i++) ans ^= 1ull*i*val[i];
        printf("%llu\n", ans);
    }
    return 0;
}
