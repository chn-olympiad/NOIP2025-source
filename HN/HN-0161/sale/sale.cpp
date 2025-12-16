#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int n,m;
int c,t;
int a[5003];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            a[i]=-a[i];
        }sort(a+1,a+1+n);
        long long ans=1;
        for(int i=1;i<=n;i++){
            a[i]=-a[i];
            ans=ans*2%mod;

        }printf("%lld\n",ans);
    }
    return 0;
}
//111
//121
//122
//211
//221
//222

//112


//212