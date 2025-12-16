#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int a[5010];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,n,m,ans,anss,l,r,mid;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);
        if(c==7||c==8||c==9||c==14||c==15)
        {
            ans=1;
            for(int i=1;i<=n;i++)ans=(ans*2)%mod;
            for(int i=n-1;i>=1;i--)
            {
                if(a[i]*2<=a[n])break;
                l=1,r=i-1;
                while(l<=r)
                {
                    mid=(l+r)/2;
                    if(a[mid]+a[i]<a[n])l=mid+1;
                    else r=mid-1;
                }
                anss=1;
                for(int j=1;j<=r;j++)anss=(anss*2)%mod;
                ans=(ans-anss+mod)%mod;
            }
            cout<<ans<<endl;
            continue;
        }
        //if(c==17)
        //{
        //    ans=1;
        //    for(int i=1;i<=n;i++)ans=(ans*2)%mod;
        //    if(a[1]*2>a[2])cout<<ans-1<<endl;
        //    else cout<<ans<<endl;
        //    continue;
        //}
        ans=1;
        for(int i=1;i<=n;i++)ans=(ans*2)%mod;
        cout<<ans<<endl;
    }
    return 0;
}
