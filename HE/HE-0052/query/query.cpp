#include<bits/stdc++.h>
#define int long long
const int N=5e4+5;
using namespace std;
int n,q;
int a[N],sum[N],ans[N];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    cin>>a[i],sum[i]=sum[i-1]+a[i];
    while(q--)
    {
        unsigned long long ansf=0;
        memset(ans,0,sizeof(ans));
        int L,R;
        cin>>L>>R;
        for(int len=L;len<=R;len++)
        {
            for(int i=1;i<=n;i++)
            {
                if(i+len-1>n)
                break;
                for(int j=i;j<=i+len-1;j++)
                ans[j]=max(ans[j],sum[i+len-1]-sum[i-1]);
            }
        }
         for(int i=1;i<=n;i++)
         {
            int nw=i*ans[i];
            ansf^=nw;
         }
         cout<<ansf<<'\n';
    }
}