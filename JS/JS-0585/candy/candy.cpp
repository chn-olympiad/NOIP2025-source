#include<bits/stdc++.h>
#define inf 2000000000000000000ll
#define int long long
using namespace std;
int n,m,ans,x[100005],y[100005],sum[100005],minn=inf,p;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>x[i]>>y[i];
    for(int i=1;i<=n;i++)minn=min(minn,x[i]+y[i]);
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++)sum[i]=min(sum[i-1]+x[i],m+1);
    for(int i=0;i<=n;i++)if(m>=sum[i])ans=max(ans,i+(m-sum[i])/minn*2);
    cout<<ans;
}
