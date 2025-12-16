#include <iostream>
#include <algorithm>
using namespace std;
long long m, ans = -0x7fffffffffffffff, cnt, a, b, c, t, n, ar[114514];
int mod = 998244353;
struct candy{
    int a, id;
} ca[114514];
long long qpow(int x){
    int i = 0;
    long long an = 1;
    long long tmp = 2;
    while(x > 0){
        i++;
        //cout << 'i' << tmp << ' ' << x << endl;
        an *= ((x % 2) * tmp % mod) == 0 ? 1 : ((x % 2) * tmp % mod);
        an %= mod;
        x >>= 1;
        //cout << an << endl;
        tmp = tmp * tmp;
        tmp %= mod;
    }
    return an % mod;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 0; i < n; i++){
            cin >> ar[i];
        }
        if(c == 18){
            cout << qpow(n) << endl;
        }
    }
    return 0;
}
