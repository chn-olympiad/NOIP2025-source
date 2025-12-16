#include<bits/stdc++.h>
using namespace std;
const long long mod = 998244353;
int c,t,a[5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        int n,m;
        scanf("%d%d",&n,&m);
        for(int i = 1;i<=n;i++)scanf("%d",&a[i]);
        long long ans = 1;
        for(int i = 1;i<=n;i++){
            ans*=2;
            ans%=mod;
        }
        cout<<ans<<'\n';
        continue;
    }
    return 0;
}
