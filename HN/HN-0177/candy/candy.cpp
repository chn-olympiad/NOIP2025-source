#include<bits/stdc++.h>
using namespace std;
long long n,m,minn=INT_MAX,ans,num,pos;
long long a[100010],b[100010],sum[100010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("cnady.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&b[i]);
        minn=min(minn,a[i]+b[i]);
    }
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
    ans=m/minn*2;
    m%=minn;
//    cout<<ans<<endl;
    for(int i=0;i<=n;i++){
        if(sum[i+1]-sum[pos]>m){
//            cout<<i<<" ";
            if(num!=0&&i-pos<=2)break;
            m=m-(sum[i]-sum[pos])+minn;
            ans=ans+(i-pos);
            pos=i;
            num++;
//            cout<<num<<" "<<ans<<endl;
        }else if(i==n)ans+=(i-pos);
    }
    if(num!=0)ans-=(num-1)*2;
    printf("%lld",ans);
    return 0;
}