#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,a[N][3],ans,sum1=1e18,minl[N],cnt;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i][1]>>a[i][2],sum1=min(sum1,a[i][1]+a[i][2]);
    for(int i=1;i<=n;i++)
        //if(a[i][1]<1.0*sum1/2)
            minl[++cnt]=a[i][1];
    sort(minl+1,minl+cnt+1);
    for(int i=1;i<=cnt;i++)
        minl[i]+=minl[i-1];
    for(int i=0;i<=cnt;i++)
    {
        ans=max(ans,i+(m-minl[i])/sum1*2);
    }
    cout<<ans<<endl;
    return 0;
}
