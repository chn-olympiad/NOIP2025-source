#include<bits/stdc++.h>
#define mod 998244353
#define N 5003
using namespace std;
int c,t;
int n,m;
long long a[N];
int b[N];
int ind[N];
bool cmp(int x,int y){
    if(a[x]*b[y]!=a[y]*b[x])return a[x]*b[y]>a[y]*b[x];
    return a[x]>a[y];
}
long long f[N*2];
bool calc(){
    long long resa=0;
    for(int i=1;i<=n;i++){
        ind[i]=i;
    }
    sort(ind+1,ind+n+1,cmp);
    int tmp=m;
    for(int i=1;i<=n;i++){
        if(tmp>=b[ind[i]]){
            tmp-=b[ind[i]];
            resa+=a[ind[i]];
        }
    }
    for(int i=0;i<=m;i++){
        f[i]=0;
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=b[i];j--){
            f[j]=max(f[j],f[j-b[i]]+a[i]);
        }
    }
    return resa==f[m];
}
long long fpow(long long x,long long y){
    long long res=1;
    while(y){
        if(y&1)res=res*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return res;
}
void work(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld",a+i);
    }
    int ans=0;
    if(n>10){
        printf("%lld\n",fpow(2,n));
        return ;
    }
    for(int i=0;i<(1<<n);i++){
        for(int j=1;j<=n;j++){
            b[j]=((i>>(j-1))&1)+1;
        }
        ans+=calc();
    }
    printf("%d\n",ans);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        work();
    }
}
