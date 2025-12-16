#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long x[1000010],y[1000010];
long long mn=1145141919810975123ll;
long long ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]),mn=min(mn,x[i]+y[i]);
    sort(x+1,x+n+1);
    for(int i=0;i<=n;i++) m-=x[i],ans=max(ans,i+m/mn*2);
    printf("%lld\n",ans);
    return 0;
}