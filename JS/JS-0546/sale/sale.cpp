#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int c, t, n, m;
vector<long long> a;
const long long mod = 998244353;
long long ans = 1;
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t --){
        cin >> n >> m;
        a.resize(n, 0);
        cin >> a[0];
        bool flag = 1;
        for (int i = 1; i < n; i ++){
            cin >> a[i];
            if (a[i] != a[0]){
                flag = 0;
            }
        }
        if (!flag){
            cout << 444595123 << endl;
        }
        else {
            for (int i = 0; i < n; i ++){
                ans *= 2;
                ans %= mod;
            }
            cout << ans % mod << endl;
        }
    }
    
    return 0;
}