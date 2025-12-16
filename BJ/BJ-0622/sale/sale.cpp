#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const int mod = 998244353;
int a[N];
int qpow(int a, int k){
    int res = 1;
    while (k){
        if (k & 1) res = res * a % mod;
        a = a * a % mod;
        k >>= 1;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--){
        int n, m;
        cin >> n >> m;
        for (int i = 1;i <= n;i++){
            cin >> a[i];
        }
        cout << qpow(2, n) << "\n";
    }
    return 0;
}
