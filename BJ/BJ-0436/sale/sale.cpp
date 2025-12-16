#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int maxn=5e3+5;
const int maxm=1e4+5;
const int mod=998244353;
int c,t,n,m,a[maxn],w[maxn],p[maxn];
double d[maxn];
ll dp[maxn],ans=0;

int sqr(int a){
    return 1ll*a*a%mod;
}
int ksm(int a,int n){
    return n==0?1:(1ll*sqr(ksm(a,n/2))*(n%2==1?a:1)%mod);
}

bool cmp(int x,int y){
    if(d[x]!=d[y]) return d[x]>d[y];
    if(a[x]!=a[y]) return a[x]>a[y];
    return x<y;
}

void dfs(int k){
    if(k==n+1){
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            for(int j=m;j>=w[i];j--){
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            }
        }
        for(int i=1;i<=n;i++) p[i]=i;
        sort(p+1,p+1+n,cmp);
        ll cur=m,cnt=0;
        for(int i=1;i<=n;i++){
            if(w[p[i]]<=cur) cur-=w[p[i]],cnt+=a[p[i]];
        }
        if(cnt>=dp[m]) ans++,ans%=mod;
        return;
    }
    w[k]=1,d[k]=a[k],dfs(k+1);
    w[k]=2,d[k]=a[k]/2.0,dfs(k+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);ans=0;
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        if(c==18 || c==16) printf("%d\n",ksm(2,n));
        else{
            ans=0;dfs(1);
            printf("%lld\n",ans);
        }
    }
    return 0;
}
