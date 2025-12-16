#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[100005];
int minn=1e18;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        int x,y;
        cin>>x>>y;
        a[i]=x;
        minn=min(minn,x+y);
    }
    sort(a+1,a+n+1);
    int ans=0;
    for(int i=0;i<=n;i++)
    {
        m-=a[i];
        if(m<0)break;
        ans=max(ans,i+2*(m/minn));
    }
    cout<<ans<<endl;
    return 0;
}

