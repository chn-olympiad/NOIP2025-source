#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
ll n,m;
struct aaa
{
    ll a,b,s;
}a[100005],b[100005];
bool cmp(aaa x,aaa y)
{
    return x.s<y.s;
}
bool cmp2(aaa x,aaa y)
{
    return x.a<y.a;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].a>>a[i].b;
        a[i].s=a[i].a+a[i].b;
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++)
    {
        b[i]=a[i];
    }
    sort(b+1,b+n+1,cmp2);
    ll r=a[1].s;
    ll ans=m/r*2,sum=0;
    for(int i=1;i<=n;i++)
    {
        sum+=b[i].a;
        ans=max(i+(m-sum)/r*2,ans);
    }
    cout<<ans;
    return 0;
}
