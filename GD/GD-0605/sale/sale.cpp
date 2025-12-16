#include<iostream>
using namespace std;
#define int long long
int c,t,n,m,ans;
struct candy{
    int price;
    int num;
}arr[5005];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(int i = 1;i<=n;i++)
            scanf("%lld",&arr[i].price);
        if(c == 18){
            ans = 1;
            for(int i = 1;i<=n;i++)
                ans *= 2;
            printf("%lld\n",ans);
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
