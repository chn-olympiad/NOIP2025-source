#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+10;
const int MOD = 998244353;
int a[N];
bool flag = true;
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        int chk;
        for(int i=1; i<=n; i++){
            cin >> a[i];
            if(i>=2 && a[i-1] != a[i])flag = false;
        }
        if(flag){
            cout << ll(pow(2, n))%MOD;
        }
    }
    return 0;
}