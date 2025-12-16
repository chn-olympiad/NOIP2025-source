#include <bits/stdc++.h>
using namespace std;
long long MOD = 998244353;

long long qpow(long long a,long long p){
    long long ans = a;
    while (p > 0){
        ans = (ans * a) % MOD;
        p >>= 1;
    }
    return ans % MOD;

}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin >> c >> t;
    if (c == 18){
        while (t --){
            int n,m;
            cin >> n >> m;
            cout << qpow(2,n);
        }
        return 0;
    }
    return 0;
}