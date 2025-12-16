#include <bits/stdc++.h>
using namespace std;
#define int long long
#define FILE_IO
// #define DEBUG
// pass all
int n,m,a[100005],b[100005];
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    #ifdef FILE_IO
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    #endif // FILE_IO
    cin>>n>>m;
    int mn=1e18;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)
        a[i]+=a[i-1];
    int ans=0;
    int tmp=m/mn;
    m-=tmp*mn;
    while(m<=a[n])
    {
        int now=upper_bound(a,a+n+1,m)-a-1;
        ans=max(ans,tmp*2+now);
        if(now>=n)
            break;
        int mndelta=a[now+1]-a[now];
        int mo=max(mndelta/mn,1ll);
        if(mo>tmp)
            break;
        tmp-=mo,m+=mo*mn;
    }
    cout<<ans<<endl;
    return 0;
}
