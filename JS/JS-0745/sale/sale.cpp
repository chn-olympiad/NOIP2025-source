#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,t,n,m,ma,cnt;
struct kk{
    long long a,id,op;
    double w;
}a[5005],d[5005];
bool cmp2(kk x,kk y){
    if(x.w!=y.w)return x.w>y.w;
    if(x.a!=y.a)return x.a>y.a;
    return x.id<y.id;
}
long long qp(long long x,int y){
    long long res=1;
    while(y){
        if(y&1)res=res*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return res;
}
void dfs(int i){
    if(i==n+1){
        long long dp[10005];
        for(int j=1;j<=m;j++){
            dp[j]=0;
        }
        for(int j=1;j<=n;j++){
            d[j]=a[j];
            for(int k=m;k>=a[j].op;k--)dp[k]=max(dp[k],dp[k-a[j].op]+a[j].a);
        }
        sort(d+1,d+1+n,cmp2);
        long long o=m,chk=0;
        int u=1;
        while(u<=n&&o){
            if(o>=d[u].op)o-=d[u].op,chk+=d[u].a;
            u++;
        }
        if(chk==dp[m])cnt++;
        return;
    }
    a[i].w=a[i].a;
    a[i].op=1;
    dfs(i+1);
    a[i].w=a[i].a*0.5;
    a[i].op=2;
    dfs(i+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i].a);
            a[i].id=i;
        }
        if(m==2*n-1){
            printf("%lld\n",qp(2,n));
            continue;
        }
        cnt=0;
        dfs(1);
        printf("%lld\n",cnt);
    }
    return 0;
}
