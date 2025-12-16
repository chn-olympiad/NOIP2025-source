#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
const int mod = 998244353;
ll n,m,a[N],ans;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1;i <= n;i++) cin >> a[i];
        ans = 1;
        for(int i = 1;i <= n;i++) ans = ans*2%mod;
        cout << ans << "\n";
    }
    return 0;
}
