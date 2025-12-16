#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e4+10;
int n;
int q;
int a[maxn],sum[maxn];
signed main()
{
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        int L,R;
        cin>>L>>R;
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            int mx=-1e18;
            for(int len=L;len<=R;len++)
            {
                for(int l=max(1ll,i-len+1);l<=i;l++)
                {
                    int r=min(n,l+len-1);
                    mx=max(mx,sum[r]-sum[l-1]);
                }
            }
            ans^=(i*mx);
            //cout<<i<<' '<<mx<<'\n';
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*

4
2 4 ‐5 1
3
1 2
3 4
1 4

*/
