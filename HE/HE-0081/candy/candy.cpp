#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL n,m,a[100010],b[100010];
bool f;
void solve1()
{
    LL i,mi=0x7777ffff,mia=0x7777ffff,ans;
    for(i=1; i<=n; i++)
    {
        if(a[i]+b[i]<mi)
            mi=a[i]+b[i];
        if(a[i]<mia)
            mia=a[i];
    }
    ans=m/mi*2;
    if(m%mi>=mia)
        ans++;
    cout<<ans;
    return;
}
void solve2()
{
    LL i,mi=0x7777ffff,mii,ans=0;
    for(i=1; i<=n; i++)
    {
        if(a[i]+b[i]<mi)
        {
            mi=a[i]+b[i];
            mii=i;
        }
    }
    sort(a+1,a+n+1);
    i=1;
    while(a[i]+a[i+1]<=mi)
    {
        m=m-a[i]-a[i+1];
        ans=ans+2;
        i=i+2;
    }
    ans=ans+m/mi*2;
    mi=m%mi;
    if(a[i]+a[i+1]<=mi+b[mii])
        ans++;
    cout<<ans;
    return;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    LL i,j;
    cin>>n>>m;
    for(i=1; i<=n; i++)
    {
        cin>>a[i]>>b[i];
        if(a[i]<b[i])
            f=1;
    }
    if(!f)
        solve1();
    else
        solve2();
    return 0;
}
