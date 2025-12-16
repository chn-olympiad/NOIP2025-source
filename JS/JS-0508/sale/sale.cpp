#include<bits/stdc++.h>
using namespace std;
int qread(){
    int x=0;char c =getchar();int f=1;
    for(;!isdigit(c);c=getchar()){
        if(c == '-') f=-1;
    }
    for(;isdigit(c);c=getchar()){
        x=(x<<1)+(x<<3)+(c^48);
    }
    return x*f;
}
long long jia[10005],n,m,ans,biaozhi=0;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int nomean=qread();int f=qread();
    while(f--){
        for(int i=1;i<=n;i++){
            jia[i]=0;
        }
        n=qread();m=qread();
        for(int i=1;i<=n;i++){
            jia[i]=qread();
            if(jia[i]!=jia[i-1]&&i!=1) biaozhi=1;
        }
    long long ll=1;
    if(biaozhi==0){
        //cout<<1;
        for(int i=1;i<=n;i++){
            ll*=2;

            ll=ll%998244353;
        }
        printf("%lld",ll);

    }
    if(biaozhi==1){
        sort(jia+1,jia+n+1);

        //int a=qread();
        for(int i=2;i<=n;i++){
            int bi=0;
            for(int j=n;j>i;j--){
                if((jia[i]+jia[i-1]<jia[j])&&(jia[j]<jia[i]*2)){
                    int lin=i-1;
                    int t0=1;
                    while(lin){
                        lin--;
                        t0*=2;
                    }
                    ans+=t0;
                    bi=1;
                }
                if(bi==1){
                    j=i;
                }
            }
        }
        for(int i=1;i<=n;i++){
            ll*=2;
            }
        ans=ll-ans;
        printf("%lld\n",ans%998244353);
        }
    }
    return 0;
}
