#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define lf double
#define inf INT_MAX
using namespace std;

const int N = 1e5+5;
const ll MOD = 998244353;

int price[N];


void solv() {
    int n, m; 
    cin >> n >> m;
    bool isB = 1;
    for(int i = 1; i <= n;i++){
        cin >> price[i];
        if(price[i] != price[i-1] && i)isB = 0;
    };
    ll ans = 1;



    if(isB) {
        for(int i = 1; i <= n; i++) {
            ans = ans*2%MOD;
        }
        cout << ans;
    }
    
    

}
int main() {
    cin.tie(0) -> sync_with_stdio(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T;
    cin >> T;
    while(T--) {solv();};
}