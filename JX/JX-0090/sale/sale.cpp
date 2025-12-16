#include<bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int c, t, n, m, a[100005];
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie();
    cout.tie();
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        long long ans = 0;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for(int i = 1; i <= n; i++){
            ans = (ans * 2) % mod;
        }
        cout << ans << endl;
    }
    return 0;
}

