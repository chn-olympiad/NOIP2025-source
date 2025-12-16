#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100010],y[100010],ans;
long long dp[10010];
struct node{
    long long v,w;
}a[200010];
bool cmp(node x,node y){
    if(x.w==y.w)return x.v<y.v;
    return x.w<y.w;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld%lld",&x[i],&y[i]);
    for(int i=1;i<=n;i++){
        a[i*2-1].v=x[i]+y[i];
        a[i*2-1].w=2;
        a[i*2].v=x[i];
        a[i*2].w=1;
    }
    if(n<=1000 and m<=10000){
        n*=2;
        for(int i=1;i<=n;i++)
            if(a[i].w==1)
                for(int j=m;j>=a[i].v;j--)
                    dp[j]=max(dp[j],dp[j-a[i].v]+a[i].w);
            else
                for(int j=a[i].v;j<=m;j++)
                    dp[j]=max(dp[j],dp[j-a[i].v]+a[i].w);
        printf("%lld",dp[m]);
        return 0;
    }
    sort(a+1,a+n*2+1,cmp);
    long long s=a[n+1].v,rest=m;
    for(long long i=0;i<=n;i++){
        rest-=a[i].v;
        ans=max(ans,i+((long long)(rest/s))*2);
    }
    printf("%lld",ans);
    return 0;
}
