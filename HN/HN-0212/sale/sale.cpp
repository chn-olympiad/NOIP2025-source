#include <bits/stdc++.h>
using namespace std;
int m,n,a[5005];
void sale(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    long long  ans=n;
    for(int i=1;i<n;i++){
        ans=(ans*(n-i))%998244353;
    }
    printf("%lld",ans);
}
int main ()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        sale();
    }
    return 0;
}
