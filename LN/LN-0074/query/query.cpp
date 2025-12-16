#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll a[100010],sum[100010],maxn[100010],n,q,l,r;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for (int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        memset(maxn,-1,sizeof(maxn));
        cin>>l>>r;
        for (int x=1;x<=n;x++)
        {
            for (int i=1;i<=n;i++)
            for (int j=i+l-1;j<=i+r-1;j++)
            {
                if (j-i+1>=l&&j-i+1<=r&&x<=j&&x>=i)
                {
                    long long tmp=sum[j]-sum[i-1];
                    maxn[x]=max(maxn[x],tmp);
                }
            }
        }
        unsigned long long ans=0;
        for (int i=1;i<=n;i++)
        {
            ans=ans xor (1ull*i*maxn[i]);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
