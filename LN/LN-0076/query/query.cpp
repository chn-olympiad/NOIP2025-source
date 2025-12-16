#include <bits/stdc++.h>
using namespace std;
const int maxn=1e5+1;
int n,q,a[maxn],l,r,sum[maxn];
int ans,k[maxn];
int main()
{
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
        memset(k,0,sizeof(k));
        cin>>l>>r;
        for(int i=1;i<=n;i++)
        {
            k[i]=sum[i+l-1]-sum[i-1];
        }
        ans=k[1];
        for(int i=2;i<=n;i++)
        {
            ans^=(i*k[i]);
        }
        cout<<ans<<endl;
    }
    return 0;
}
