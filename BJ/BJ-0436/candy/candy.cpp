#include<bits/stdc++.h>
using namespace std;

const int maxn=1e5+5;
int n,a[maxn],b[maxn];
long long m,dp[maxn],ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
    bool flag=1;
    for(int i=1;i<=n;i++) if(a[i]!=b[i]) flag=0;
    if(flag==1){
        int r=2e9;
        for(int i=1;i<=n;i++) r=min(r,a[i]);
        printf("%lld\n",m/r);
    }
    else if(n<=1e3){
        for(int i=1;i<=n;i++){
            for(long long j=a[i]+b[i];j<=m;j++){
                dp[j]=max(dp[j],dp[j-a[i]-b[i]]+2);
            }
            for(long long j=m;j>=a[i];j--){
                dp[j]=max(dp[j],dp[j-a[i]]+1);
            }
        }
        for(int i=1;i<=m;i++) ans=max(ans,dp[i]);
        printf("%lld\n",ans);
    }
    else{
        int r=2e9+1;
        for(int i=1;i<=n;i++) r=min(r,a[i]+b[i]);
        sort(a+1,a+1+n);
        long long sum=0;
        for(int i=1;i<=n;i++){
            if(sum+a[i]<=m) sum+=a[i],ans=max(ans,(long long)(m-sum)/r*2+i);
            else break;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
