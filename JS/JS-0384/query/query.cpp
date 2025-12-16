#include <bits/stdc++.h>
#define int long long
//const long long mod=(1<<32);
using namespace std;
int n,m,ans;
int a[50010],q[1030],z[50010];

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    cin>>m;
    //cout<<(1^2)<<endl;
    for(int i=1;i<=m;i++)
    {
        cin>>q[i];
        ans=0;
        for(int i=1;i<=n;i++)
        {
            z[i]=0;
        }
        if(q[i]==1)
        {
            for(int i=1;i<=n;i++)
            {
                z[i]=a[i];
                if(z[i]<0)
                {
                    z[i]=z[i]+(1<<63);
                }
                //cout<<z[i]<<endl;
            }
        }
        ans=z[1];
        for(int i=2;i<=n;i++)
        {
            ans=(ans^z[i]);

        }
        cout<<ans<<'\n';
    }
    return 0;
}
