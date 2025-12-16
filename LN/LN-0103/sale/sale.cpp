#include<bits/stdc++.h>
#define MAXN 5010
using namespace std;
namespace SHuxinn{
    int n;
    int a[MAXN];
    void Sx5() {
        cin >> n;
        for (int i = 1 ; i <= n ; i ++)
            cin >> a[i];
        long long ans = 1;
        for (int i = 1 ; i <= n ; i ++) {
            ans *= 2;
            ans %= 998244353;
        }
        cout << ans;
        return;
    }
}
int main(){
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    int _;
    cin >> _;
    while(_--)SHuxinn::Sx5();
    return 0;
}
