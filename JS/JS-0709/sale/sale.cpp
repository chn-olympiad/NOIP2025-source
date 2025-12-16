#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, t, n, m, a[5005];
ll qpw(ll num){
    ll res = 1;
    for(ll i = 1; i <= num; i++){
        res <<= 1;
        res %= 998244353;
    }return res;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(ll i = 1; i <= n; i++) cin >> a[i];
        cout << qpw(n) << endl;
    }
    return 0;
}
