#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5050;
int a[MAXN];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;

    while(t--){
        int n,m;
        int ans = 1;
        cin >> n >> m;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        for(int i=1;i<=n;i++){
            ans = (ans*2)%998244353;
        }
        cout << ans <<endl;
    }
    return 0;
}
