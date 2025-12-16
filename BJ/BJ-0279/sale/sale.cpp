#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 998244353;
int a[5010];
ll ksm(ll a, ll b){
    ll res = 1;
    for (; b; b >>= 1){
        if (b&1) res = (res*a%MOD)%MOD;
        a = a*a%MOD;
    }
    return res%MOD;
}
bool cmp(int x, int y){
    return x > y;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    if (c == 18){
        while (t--){
            int n, m;
            for (int i = 1; i <= n; i++){
                cin >> a[i];
            }
            cout << ksm(2, n);
        }
    }else{
        while (t--){
            int n, m;
            for (int i = 1; i <= n; i++){
                cin >> a[i];
            }
            sort(a+1, a+n+1, cmp);
            ll ans = ksm(2, n-3);
            if (a[1] < a[2]+a[3]){
                ans = (ans+ksm(2, n-3))%MOD;
            }
            if (a[1]/2 < a[2]){
                ans = (ans+ksm(2, n-3))%MOD;
            }

            cout << ans;
        }
    }

    return 0;
}
