#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
int n,a[maxn],b[maxn];
long long m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    double x=1e9;
    long long ans=0,tmp=0;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i]>>b[i];
        if((a[i]+b[i])/2.0<x)x=(a[i]+b[i])/2.0,tmp=a[i]+b[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i)
    {
        if(a[i]<=x)
        {
            if(a[i]+a[i+1]>tmp)ans+=2*(m/tmp),m=m%tmp;
            if(m>=a[i])ans++,m-=a[i];
        }
        else
        {
            ans+=2*(m/tmp),m=m%tmp;
            if(m>=a[i])
            {
                ans++,m-=a[i];
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}
