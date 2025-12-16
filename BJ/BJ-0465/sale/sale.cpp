#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int c,T,n,m,a[5005];
int pow_(int a,int b){
    if (!b) return 1;
    if (b == 1) return a;
    if (b & 1) return a * pow_(a,b - 1) % mod;
    int x = pow_(a,b / 2);
    return x * x % mod;
}
void solveA(){
    while (T--){
        cin >> n >> m;
        for (int i = 1;i <= n;i++) cin >> a[i];
        cout << pow_(2,n) << "\n";
    }
}
main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> T;
    solveA();
    return 0;
}
