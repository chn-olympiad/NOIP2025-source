#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005;
unsigned long long mod = 998244353;
int c, t, n, m, a[N];
int qp(int x, int y){
    int ret = 1;
    if(y < 0) return 0;
    while(y){
        if(y & 1){
            ret = (ret * x) % mod;
        }
        x = (x * x) % mod;
        y >>= 1;
    }
    return ret;
}
void solve1(){
    int ans = 0;
    sort(a + 1, a + 1 + n, [](int x, int y){return x > y;});
    int x = a[1], y = a[2], z = a[3];
    float k = 1.0*x /2, q = 1.0*y / 2, p = 1.0*z/2;
    if(k >= y){
        if(y + z > x) ans = (ans + qp(2, n - 3)) % mod;
    }
    if(k < y && k >= z){
        if(y + z < x) ans = (ans + qp(2, n - 3)) % mod;
    }
    if(q >= z){
        if(x + z < y) ans = (ans + qp(2, n - 3)) % mod;
    }

    if(p < a[4]){
        z = a[4];
        if(k >= y){
            if(y + z > x) ans = (ans + qp(2, n - 4)) % mod;
        }
        if(k < y && k >= z){
            if(y + z < x) ans = (ans + qp(2, n - 4)) % mod;
        }
        if(q >= z){
            if(x + z < y) ans = (ans + qp(2, n - 4)) % mod;
        }
    }else{
        if(k < y && k >= z){
            if(y < x) ans = (ans + qp(2, n - 4)) % mod;
        }
    }

    cout << (qp(2, n) - ans) % mod << "\n";
}
signed main(){
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        bool flag = 1;
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
            if(i > 1 && a[i] != a[i - 1]) flag = 0;
        }
        if(m == n * 2 - 1 || flag){
            cout << qp(2, n) << "\n";
            continue;
        }
        if(m == 2){
            solve1();
            continue;
        }
    }
    return 0;
}
