#include<bits/stdc++.h>
#define ll long long
using namespace std;
int const N=1e5+5;
ll const inf=1e18;
ll inline read()
{
    ll s=0,f=1;
    char x=getchar();
    while(x<'0'||x>'9')
    {
        if(x=='-')f=-f;
        x=getchar();
    }
    while('0'<=x&&x<='9')s=s*10+x-'0',x=getchar();
    return f*s;
}
ll n;
ll m,mi=inf,ans,ss;
ll x[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);/**/
    ll i;n=read();m=read();
    for(i=1;i<=n;i++)
    {
        x[i]=read();ll y;y=read();
        mi=min(mi,x[i]+y);
    }
    sort(x+1,x+n+1);
    for(i=0;i<=n;i++)
    {
        ss+=x[i];
        ans=max(ans,1ll*i+1ll*((m-ss)/mi)*2);
    }
    printf("%lld\n",ans);
    return 0;
}
