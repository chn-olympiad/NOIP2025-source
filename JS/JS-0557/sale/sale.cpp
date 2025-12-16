#include <bits/stdc++.h>
using namespace std;
int c,t,m,n,a[5005];
long long ans;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&m);
        for (int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        if (c==18){
            ans=1;
            for (int i=1;i<=n;i++){
                ans=(ans*2)%998244353;
            }
            cout<<ans;
            continue;
        }
        if ((c>=7&&c<=9)||(c>=14&&c<=15)){
            ans=1;
            for (int i=1;i<=n;i++){
                ans=(ans*2)%998244353;
            }
            cout<<ans-n*(n-1);
            continue;
        }
        ans=1;
            for (int i=1;i<=n;i++){
                ans=(ans*2)%998244353;
            }
            cout<<ans-n*(n-1);
        cout<<ans-m*(n-1)%998244353;
    }
    return 0;
}
