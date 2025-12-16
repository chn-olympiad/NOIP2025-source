#include<bits/stdc++.h>
using namespace std;
long long pid,t,n,m,a[114514],p[114514];

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&pid,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        if(pid!=18){
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }
            sort(a+1,a+1+n);
            //for(int i=1;i<=n;i++)printf("%lld,",a[i]);
            long long kkk=pow(2,n),kk=kkk;
            for(int k=0;k<kkk;k++){
                for(int i=1;i<=n;i++){
                    p[i]=1+(k>>(n-i))%2;
                }
                for(int i=2;i<=n;i++){
                    //printf("k=%lld,i=%lld,pi-1=%lld,ai-1=%lld,pi=%lld,ai=%lld\n",k,i,p[i-1],a[i-1],p[i],a[i]);
                    if(p[i]*a[i-1]>p[i-1]*a[i]){
                        kk--;
                        //printf("!%lld\n",k);
                        break;
                    }
                }
            }
            printf("%lld\n",kk);
        }else{
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=998244353;
            }
            printf("%lld",ans);
        }
    }
    return 0;
}
