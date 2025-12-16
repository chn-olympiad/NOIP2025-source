#include<bits/stdc++.h>
using namespace std;
int n;
long long m,a[100005],b[100005],minn=1e18;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&b[i]);
        minn=min(minn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    long long sum=0;
    long long ans=(m/minn)*2;
    for(int i=1;i<=n;i++){
        sum+=a[i];
        if(sum>m)break;
        ans=max(ans,i+((m-sum)/minn)*2);
    }
    printf("%lld",ans);
}
