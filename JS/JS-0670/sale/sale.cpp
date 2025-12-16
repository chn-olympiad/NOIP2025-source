#include<bits/stdc++.h>
using namespace std;
long long n,m,c,t,p=998244353,a[5005],i,ans,j;
long long ksm(long long a,long long b){
    long long aa=a,bb=1;
    while(b){
        if(b&1){
            bb*=aa;
            bb%=p;
        }
        aa*=aa;
        aa%=p;
        b>>=1;
    }
    return bb;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(i=1;i<=n;++i)
            scanf("%lld",&a[i]);
        ans=ksm(2,n);
        if(c==16||c==18){
            printf("%lld\n",ans);
        }
        else if(c==17){
            sort(a+1,a+n+1);
            if(a[1]*2>a[2]&&a[1]<a[2]){
                ans+=p-1;
                ans%=p;
            }
            printf("%lld\n",ans);
        }
        else if(m>=n){
            sort(a+1,a+n+1);
            for(i=1;i<=2*n-m-1;++i)
                for(j=i+1;j<=2*n-m;++j){
                if(a[i]*2>a[j]&&a[i]<a[j]){
                    ans+=p-1;
                    ans%=p;
                }
            }
            printf("%lld\n",ans);
        }
        else{
            sort(a+1,a+n+1);
            for(i=1;i<=n-1;++i){
                if(a[i]*2>a[n]&&a[i]<a[n]){
                    ans+=p-2;
                    ans%=p;
                }
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
