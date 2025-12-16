#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
#define N 100005
ll a[N],b[N];
ll n,m,ai,bi;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        ll t1,t2;
        cin>>t1>>t2;
        a[++ai]=t1;
        b[++bi]=t1+t2;
    }
    sort(a+1,a+ai+1);
    sort(b+1,b+bi+1);
    ll ans=0;int t=1;
    for(int i=1;i<=ai&&a[i]*2<b[1];i++)
    {
        if(m>=a[i])
            ans++,m-=a[i],t++;
    }
    ans+=(m/b[1])*2;
    m=m%b[1];
    if(t<=ai && m>=a[t])ans++;
    cout<<ans;

    return 0;
}