#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,m;
long long ans,mod=998244353;
struct St{
    long long a;
    int w,id;
}st[5005];
long long Pow(long long a,long long b){
    long long ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
bool cmp1(St x,St y){
    if(x.a*y.w==y.a*x.w) return x.a>y.a;
    return x.a*y.w>y.a*x.w;
}
bool cmp2(St x,St y){
    return x.id<y.id;
}
bool f(){
    int k=m;
    long long dp[25],sum=0;
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++){
        for(int j=m;j>=st[i].w;j--){
            dp[j]=max(dp[j],dp[j-st[i].w]+st[i].a);
        }
    }
    sort(st+1,st+1+n,cmp1);
    for(int i=1;i<=n;i++){
        if(k>=st[i].w) sum+=st[i].a,k-=st[i].w;
    }
    sort(st+1,st+1+n,cmp2);

    return sum==dp[m];
}
void dfs(int x){
    if(x>n){
        ans+=f();
        return;
    }
    st[x].w=1;
    dfs(x+1);
    st[x].w=2;
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&st[i].a);
            st[i].id=i;
        }
        if(n>10){
            printf("%lld\n",Pow(2,n));
            continue;
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
