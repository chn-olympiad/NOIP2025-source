#include <iostream>
#include <algorithm>
#define int long long
using namespace std;

const int N=100010;
int n,m,x[N],y[N],ans,mx,dp[N],m2,l=1;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    m2=m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        y[i]+=x[i];
        dp[i]=0x3f3f3f3f;
    }
    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    mx=m/y[1];
    dp[0]=0;
    for(int i=1;i<=n;i++)
    {
       // cerr<<x[i]<<" "<<y[i]<<endl;
        if(x[i]<=m2)
        {
            dp[i]=dp[i-1]+x[i];
            m2-=x[i];
            l=i;
        }
        else break;
    }
    for(int i=0;i<=mx;i++)
    {
        while(y[1]*i+dp[l]>m&&l>=-1) l--;
        if(l==-1) break;
        //cerr<<mx<<" "<<i<<" "<<dp[l]<<endl;
        ans=max(ans,2*i+l);
    }
    cout<<ans;
    return 0;
}
