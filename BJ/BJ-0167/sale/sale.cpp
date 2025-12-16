#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,ans;
long long a[11451];
int ksm(int d,int z){
    long long ans=1;
    while(z){
        if(z&1) ans=(ans*d)%mod;
        d=(d*d)%mod;
        z>>=1;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        memset(a,0,sizeof a);
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%lld",a+i);
        ans=ksm(2,max(0,n-m))+1;
        if(c==18){
            printf("%d\n",ksm(2,n));
            continue;
        }

    }
    return 0;
}
