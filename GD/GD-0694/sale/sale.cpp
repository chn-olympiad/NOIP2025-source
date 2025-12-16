#include<bits/stdc++.h>
#define maxn 10005
#define int long long
using namespace std;

int read(){
    int f = 1,k = 0;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') f = -f;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        k = (k<<1)+(k<<3)+c-48;
        c = getchar();
    }
    return k*f;
}
int c,T;
int n,m,ans;
const int mo = 998244353;
int a[maxn];

int qpow(int x){
    if(x == 0) return 1;
    int k = 2,res = 1;
    while(x>1){
        if(x&1) res *= k;
        res %= mo;
        k *= k;
        k %= mo;
        x >>= 1;
    }
    res *= k;
    res %= mo;
    return res;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c = read();T = read();
    // cout << qpow(c) << endl;

    while(T--){
        n = read();m = read();
        ans = 0;
        for(int i = 1;i <= n;i++) a[i] = read();
        if(m == 2){
            sort(a+1,a+1+n);
            for(int i = 1;i < n;i++) a[i] *= 2;
            auto it = upper_bound(a+1,a+n,a[n]);
            if(it == a+n){
                cout << qpow(n) << endl;
                continue;
            }
            int k = it - a;
            int res = qpow(k-1)*(n-k);
            res %= mo;
            // cout << qpow(n) << " " << res << endl;
            cout << (qpow(n) + mo - res)%mo << endl;
            continue;
        }
        cout << qpow(n) << endl;
        // sort(a+1,a+1+n);
        // a[1] *= 2;
        // a[2] *= 2;
        // for(int i = 3;i <= n;i++){

        // }
    }

    return 0;
}
/*
枚举
二分
控分
排列

*/