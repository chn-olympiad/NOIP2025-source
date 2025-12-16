#incldue <bits/stdc++.h>
using namespace std;
const int N = 5010;
const int mod = 998244353;
#define ll long long
ll c,t;
ll n,m;
ll a[N];

int main(void){
    freopen ("sale.in","r",stdin);
    freopen  ("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        cout << n*m%mod;
    }

    return 0;
}


