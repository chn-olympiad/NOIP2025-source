#include<bits/stdc++.h>
#define ll long long
const ll N=1e5+10;
using namespace std;
ll n,m,ans=0,ant=0,miw;
struct num{
    ll w1,w2,w;
}a[N];
bool cmp(num x,num y)
{
    return x.w1<y.w1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    ll t1=m,t2=m,k=1;
    for(ll i=1;i<=n;i++)
    {
        scanf("%lld%lld",&a[i].w1,&a[i].w2);
        a[i].w=a[i].w1+a[i].w2;
        if(i>1&&a[i].w<a[k].w)k=i;
    }
    miw=a[k].w;
    ll wf=a[k].w1,ws=a[k].w2;
    ans+=(t1/miw)*2;
    t1%=miw;
    sort(a+1,a+n+1,cmp);
    for(ll i=1;i<=n;i++)
    {
        if(a[i].w1<=wf)
        {
            t2-=a[i].w1;
            ant++;
        }
    }
    ant=ant+(t2/miw)*2;
    t2=t2%miw;
    if(t2>=wf)ant++;
    for(ll i=1;i<=n;i++)
    {
        if(a[i].w1<=t1)
        {
            t1-=a[i].w1;
            ans++;
        }
        else break;
    }
    printf("%lld",max(ant,ans) );
    return 0;
}
