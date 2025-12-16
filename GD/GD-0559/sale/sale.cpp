#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
using vint = vector<int>;
using pii = pair<int,int>;

constexpr int mod = 998244353;

int modpow(int x,int e){
    int res = 1;
    while(e){
        if(e & 1){
            res = (res * x) % mod;
        }
        x = (x*x) % mod;
        e>>=1;
    }
    return res;
}

void solve(){
    cout << modpow(2,n) << endl;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}
