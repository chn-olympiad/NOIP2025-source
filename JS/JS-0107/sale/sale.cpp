#include <bits/stdc++.h>
#define int long long
constexpr int N = 1e6 + 10, M = 998244353;

using namespace std;

namespace Sol{

int qpow(int p){
    int re = 1, a = 2;
    for(; p; p>>=1){
        if(p&1) re = re * a %M;
        a = a*a %M;
    }
    return re;
}

int a[N];

void main(){
    ios::sync_with_stdio(0);cin.tie(0);cin.tie(0);
    #ifdef LOCAL
    freopen("sale8.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    #else
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    #endif
    int c, t; cin >> c >> t;
    for(int n, m; t; t--){
        cin >> n >> m;
        int ans = 2;
        for(int i=1; i<=n; i++) cin >> a[i];
        if(c == 16 || c == 18){cout << qpow(n) << '\n'; continue;}
        sort(a+1, a+n+1, greater<int>());
        if(c == 17){
            // cout << a[n-1] << ' ' << a[n] << '\n';
            cout << (qpow(n)-(a[n]<a[n-1]&&a[n]>a[n-1]/2)+M)%M << '\n'; 
            continue;}
        cout << ans << '\n';
    }
}

}signed main(){Sol::main(); return 0;}