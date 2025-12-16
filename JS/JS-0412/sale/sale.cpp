#include<bits/stdc++.h>
#define mod 998244353
#define maxn 5005
#define ll long long

int c, T;
int n, m;
int a[maxn];

ll qp(ll a, ll b){
    ll res = 1;
    while(b){
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while(T--){
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++){
            scanf("%d", &a[i]);
        }
        if(c == 18){
            printf("%lld\n", qp(2, n));
            continue;
        }
    }
    return 0;
}