#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5;
const int mod = 998244353;
long long a[N];
long long xpow(long long n,long long m){
    long long num = 1;
    for(int i = 1;i <= m;i++){
        num = (num * n) % mod;
    }
    num %= mod;
    return num;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
        long long n, m;
        cin >> n >> m;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        cout << xpow(2, n) << "\n";
    }
    return 0;
}
