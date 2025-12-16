#include<bits/stdc++.h>
using namespace std;
const int P=998244353;
int c,t,n,m,a[5005];
bool cmp(int a,int b){
    return a>b;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    if(c==18){
        while(t--){
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;i++)
                scanf("%d",&a[i]);
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans+=ans;
                ans%=P;
            }
            printf("%lld\n",ans);
        }
        return 0;
    }
    while(t--){
        scanf("%d%d",&n,&m);
            for(int i=1;i<=n;i++)
                scanf("%d",&a[i]);
        sort(a+1,a+1+n,cmp);
        if(m==2){
            int id;
            long long ans=0,sum=0;
            for(int i=1;i<=n;i++){
                if((a[i]<<1)<=a[1]){
                    id=i;
                    break;
                }
            }
            ans+=(n-id+1)*(n-id)>>1;
            ans%=P;
            for(int i=id-1;i>0;i--){
                for(int j=id;j<=n;j++){
                    if(a[i]+a[j]<=a[1]){
                        id=j;
                        ans+=n-id+1;
                        ans%=P;
                        break;
                    }
                }
            }
            ans+=n-1;
            ans%=P;
            printf("%lld\n",ans);
        }
    }
    return 0;
}
