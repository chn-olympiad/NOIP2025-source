#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P=998244353;

ll fp(ll n) {
    ll res=1;
    while(n) {
        if(n&1) res*=res,res%=P;
        res*=2;
        res%=P;
        n>>=1;
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out","w",stdout);
    long long c,t;
    cin >> c>> t;
    while(t--) {
        int n,m,a;
        cin >> n >> m;
        for(int i=1; i<=n; i++) cin >> a;
        cout << fp(n);
    }
    return 0;
}
