#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 5005;
const int mod = 998244353;
int c, t;
struct navi{
    ll num, price, xjb, id;
}niko[maxn];
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0), cout.tie(0), cin.sync_with_stdio(0);
    cin >> c >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> niko[i].num;
            niko[i].id = i;
        }
        cout << (1 << n) % mod << '\n';
        /*for(int i = 1; i <= (1 << n); i++){
            int pos = i;
            for(int j = 1; j <= n; j++){

            }
        }*/

    }
    return 0;
}
