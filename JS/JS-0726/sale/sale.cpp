#include <bits/stdc++.h>
using namespace std;
bool cmp(int a,int b){
    return a>b;
}
int main(){
    int x,t;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> x >> t;
    while(t--){
        int n,m,a[5005];
        cin >> n >> m;
        long long ans=1;
        for(int i=1;i<=n;i++){
            ans=(ans*2)%998244353;
        }
        cout << ans;
    }
    return 0;
}
