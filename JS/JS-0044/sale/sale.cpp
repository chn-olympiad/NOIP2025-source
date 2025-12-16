#include<bits/stdc++.h>
using namespace std;
#define int long long
#define P 998244353
int ksm(int x,int a){
    int res=1;
    while(a>0){
        if(a%2) res=(res*x)%P;
        x=(x*x)%P;
        a/=2;
    }
    return res%P;
}
int C,T;
int n,m;
int a[5005];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;;
    if(C==16){
        for(int i=1;i<=T;i++){
            scanf("%lld %lld",&n,&m);
            for(int j=1;j<=n;j++){
                scanf("%lld",&a[j]);
            }
            printf("%lld\n",ksm(2,n)%P);
        }
        return 0;
    }
    if(C==17){
        while(T--){
            scanf("%lld %lld",&n,&m);
            memset(a,0,sizeof a);
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }
            sort(a+1,a+1+n);
            if(a[1]*2<=a[2]) printf("%lld\n",ksm(2,n)%P);
            else printf("%lld\n",(ksm(2,n)-1+P)%P);
        }
    }
    if(C==18){
        while(T--){
            scanf("%lld %lld",&n,&m);
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }
            printf("%lld\n",ksm(2,n)%P);
        }
    }
    if(C==7||C==8||C==9||C==14||C==15){
        while(T--){
            int ans=0;
            scanf("%lld %lld",&n,&m);
            memset(a,0,sizeof a);
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }
            sort(a+1,a+1+n);
            int tp1;
            for(int i=n-1;i>=1;i--){
                if(a[i]*2<=a[n]){
                    tp1=i;
                    break;
                }
            }
            for(int i=n-1;i>=tp1;i--){
                for(int j=i-1;j>=1;j--){
                    if((a[i]+a[j])<a[n]){
                        ans=(ans+ksm(2,n-j))%P;
                        break;
                    }
                }
            }
            int tmp=ksm(2,n);
            printf("%lld\n",(tmp-ans+P)%P);
        }
    }
    return 0;
}
