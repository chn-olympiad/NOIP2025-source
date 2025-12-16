#include<bits/stdc++.h>
using namespace std;
long long sum=10000000000000,n,m,ans;
long long x[100005],y;
int main(){
    //freopen("candy4.in","r",stdin);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y);
        sum=min(sum,x[i]+y);
    }
    sort(x+1,x+1+n);
    ans=m/sum*2;
    long long use=0;
    int dq=1;
    while(dq<n){
        if(use+x[dq]>m)break;
        use+=x[dq];
        ans=max(ans,dq+(m-use)/sum*2);
        //printf("%lld %lld\n",use,ans);
        dq++;
    }printf("%lld",ans);
    return 0;
}
//!noip@Nov29,2025:dream