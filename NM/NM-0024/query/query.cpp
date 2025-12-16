#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50004],q,L,R,k[50004],sum[50004];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            k[i]=-1e9;
        }
        cin>>L>>R;
        for(int i=1;i<=n;i++)
        {
            for(int len=L;len<=R;len++)
            {
                int j=len+i-1;
                if(j>n)
                {
                    continue;
                }
                int w=sum[j]-sum[i-1];
                for(int kk=i;kk<=j;kk++)
                {
                    k[kk]=max(k[kk],w);
                }
            }
            //cout<<k[i]<<" ";
        }
        for(int i=1;i<=n;i++)
        {
            unsigned long long anss=i*k[i];
            ans^=anss;
        }
        cout<<ans<<"\n";
    }
	return 0;
}
