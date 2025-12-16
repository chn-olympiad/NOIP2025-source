#include <bits/stdc++.h>
using namespace std;

const int N = 5e4 + 10;
int c, t, a[N], n, m, ans, w[N], q, sa;

int main (){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while (t--){
        cin >> n >> m;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
            if (i >= 2 && a[i] ==a[i - 1]) sa++;
        }
        for (int i = 1; i <= n; i++) q *= 2;
        ans = q;
        if (sa == n){
            cout << ans;
            t--;
        }
    }
    return 0;
}
