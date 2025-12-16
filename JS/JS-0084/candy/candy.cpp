#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[100005][2],b[200005];
signed main()
{
    freopen("candy.in","r",stdin);
    frepoen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int mn=1e18,mp=0,ans=0;
    for(int i=1;i<=n;i++)
    {
         cin>>a[i][0]>>a[i][1];
         if(a[i][0]+a[i][1]<mn)
            mn=a[i][0]+a[i][1],mp=i;
         b[i]=a[i][0];
    }
    ans=m/mn*2;
    sort(b+1,b+n+1);
    int s=0;
    for(int i=1;i<=n;i++)
    {
        s+=b[i];
        ans=max(ans,(m-s)/mn*2+i);
    }
    cout<<ans;
    return 0;
}
