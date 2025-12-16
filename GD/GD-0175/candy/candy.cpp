#include<bits/stdc++.h>
#define FILE(str) freopen(str".in","r",stdin),freopen(str".out","w",stdout)
#define int long long
const int MAXN=1e5+5,inf=2e18;
int n,m;
int x[MAXN],y[MAXN];
int minn(inf);
signed main(){
    FILE("candy");
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        minn=std::min(minn,x[i]+y[i]);
    }
    int sum=2ll*(m/minn),ans=sum;
    m%=minn;
    std::sort(x+1,x+n+1);
    for(int i=1;i<=n;i++){
        if(m>=x[i]){
            m-=x[i],sum+=1;
            ans=std::max(ans,sum);
        }else{
            int num=(x[i]-m+minn-1)/minn;
            sum-=num*2,m+=num*minn;
            m-=x[i],sum+=1;
            ans=std::max(ans,sum);
        }
    }
    printf("%lld\n",ans);
}