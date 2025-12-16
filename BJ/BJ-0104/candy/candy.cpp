#include <iostream>
#include <algorithm>
using namespace std;
int a[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,mi=2e9+1,b,wz,i;
    bool w=0;
    long long m,sum,ans=0;
    cin>>n>>m;
    for(i=1;i<=n;i++)
    {
        cin>>a[i]>>b;
        mi=min(mi,a[i]+b);
    }
    sort(a+1,a+n+1);
    for(i=1;i<n;i+=2)
    {
        m=m-a[i]-a[i+1];
        sum=m/mi*2;
        if(i+2<=n&&m%mi>=a[i+2])
            sum++;
        ans=max(ans,sum+i+1);
    }
    cout<<ans;
    return 0;
}