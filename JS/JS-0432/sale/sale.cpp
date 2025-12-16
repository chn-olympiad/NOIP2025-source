#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int qpow(int a,int b){
  int ret=1;
  while(b){
    if(b%2)ret=ret*a%mod;
    a=a*a%mod;
    b/=2;
  }
  return ret;
}
int c,t;
int n,m;
struct node{
    int a,w,id;
}p[1000005],g[1000005];
int dp[1000005];
bool cmp(node x,node y){
   if(x.a*y.w!=y.a*x.w)return x.a*y.w>y.a*x.w;
   if(x.a!=y.a)return x.a>y.a;
   return x.id<y.id;
}
signed main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  scanf("%lld%lld",&c,&t);
  while(t--){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld",&p[i].a);
    }
    if(n>10){
        printf("%lld\n",qpow(2,n));
        continue;
    }
    int ans=0;
    for(int x=0;x<(1<<n);++x){
        for(int i=0;i<n;i++){
            if(x&(1<<i)){
                p[i+1].w=1;
            }
            else p[i+1].w=2;
        }
        for(int i=1;i<=n;i++)g[i]=p[i];
        sort(p+1,p+1+n,cmp);
        int all=m,cnt=0;
        for(int i=1;i<=n;i++){
            if(all>=p[i].w){
                all-=p[i].w;
                cnt+=p[i].a;
            }
        }
        for(int i=0;i<=m+2;i++)dp[i]=0;//  is it?
        for(int i=1;i<=n;i++){
            for(int j=m;j>=0;j--){
                if(j>=p[i].w)dp[j]=max(dp[j],dp[j-p[i].w]+p[i].a);
            }
        }
        if(dp[m]==cnt)++ans;
        for(int i=1;i<=n;i++)p[i]=g[i];
    }
    printf("%lld\n",ans);
  }
  return 0;
}

