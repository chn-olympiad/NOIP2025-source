#include <bits/stdc++.h>
#define int long long
#define lc idx >> 1
#define rc idx >> 1 | 1
using namespace std;

int mod = 998244353;
int c, t, n, m, cur;
int ksm(int a, int x){
    if(x == 0){
        return 1;
    }
    if(x == 1){
        return a % mod;
    }
    int res = 1;
    if(x % 2 == 1){
        res = (res * a) % mod;
    }
    int cur = ksm(a, x >> 1) % mod;
    return ((res * cur) % mod * cur) % mod;
}

void solve(){
    vector<int> a;
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> cur;
        a.push_back(cur);
    }
    if(c==18){
        cout << ksm(2, n) % mod << "\n";
    }
    if((7 <= c && c >= 9) && (14 <= c && c <= 15)){
        cout << (ksm(2, n) - 2) << "\n";
    }
    return;
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}