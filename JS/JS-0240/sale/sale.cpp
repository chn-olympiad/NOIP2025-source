#include<algorithm>
#include<iostream>
#include<cstdio>
// #include<bits/stdc++.h>
using namespace std;
using ll = long long int;
const int N = 50086;
const ll mod = 998244353;
ll ans, n, m, k;
int c;
struct node{
    int v, i;
}a[N];
//0-100+8+20
int bitw(int i){
    return ((k<<i)&1 == 1?2:1);
}
ll R(){
    ll res = 0;
    sort(a+1, a+n+1, [](node a1, node b1){
        if(a1.v / bitw(a1.i) == b1.v / bitw(b1.i))
            if(a1.v == b1.v)
                return a1.i < b1.i;
            else
                return a1.v > b1.v;
        return a1.v / bitw(a1.i) > b1.v / bitw(b1.i);
    });
    for(int i = 1; i <= n; i++){
        if(m == 0) break;
        if(m < bitw(a[i].i)) continue;
        m-=bitw(a[i].i);
        res+=a[i].v;
        res%=mod;
    }
    cerr << res << endl;
    return res;
}
ll X(){
    ll dp[10005];
    for(int i = 1; i <= n; i++){
        int v = bitw(i);
        for(int j = n;(j - v) > 0;j--){
            dp[j] = max(dp[j], dp[j - v]);
        }
    }
    cerr << dp[m] << endl;
    return dp[m];
}
ll qpow(ll x, ll n){
    ll res = 1;
    while(n){
        if(n&1){
            res*=x;
            res %= mod;
        }
        n >>= 1;
        x*=x;
        x%=mod;
    }
    return res % mod;
}
void slove(){
    cin >> n >> m;
    bool flag = 1;
    for(int i = 1; i <= n; i++) {
        cin >> a[i].v, a[i].i = i;
        if(i > 1 && a[i].v != a[i-1].v)flag = 0;
    }
    if(m==(2*n-1)){
        ans=qpow(2, n);
        cout << ans << endl;
        return;
    }
    if(m == (2*n-2)){

    }
    if(flag){
        ans=qpow(2, n);
        cout << ans << endl;
        return;
    }
    if(m == 2){
        sort(a+1, a+n+1, [](node a1, node b1){
            return a1.v < b1.v;
        });
        int j = 1;
        for(int i = n; i >= 1; i--){
            while(a[j].v*2 <= i)j++;
            if(a[j].v + a[j-1].v < a[i])
        }
    }
    for(k = 0; ((k >> n)&1)!=1;k++){
        if(R() == X()) ans++;
    }
    cout << ans << endl;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T;
    cin >> c >> T;
    // cerr << qpow(2, T) << endl;
    while(T--){
        slove();
    }
    return 0;
}
