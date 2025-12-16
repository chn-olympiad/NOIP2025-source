#include <bits/stdc++.h>
using namespace std;
long long a[100005],b[100005],n,m,ans,minn=3e18;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long id=n+1;
    for(long long i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        minn=min(minn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    //for(int i=1;i<=n;i++) cout<<a[i]<<endl;
    for(long long i=1;i<=n;i++)
    {
        if(2*a[i]>=minn)
        {
            id=i;
            break;
        }
        if(m>=a[i]) m-=a[i];
    }
    //cout<<minn<<" "<<m<<" "<<id<<" "<<a[id]<<endl;
    if(id==1) ans=max(m/minn*2+id-1,(m-a[id])/minn*2+id);
    else if(id<=n) ans=max(max(m/minn*2+id-1,(m-a[id])/minn*2+id),(m+a[id-1])/minn*2+id-2);
    else ans=m/minn*2+n;
    cout<<ans;
    return 0;
}
