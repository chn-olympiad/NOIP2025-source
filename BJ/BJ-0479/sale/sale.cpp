#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10,M=998244353;
struct node
{
    ll v;
    ll now;
    int id;
    ll cost;
}c[N];
ll a[N];
ll dp[N];
bool cmp(node x,node y)
{
    if(x.now!=y.now) return x.now>y.now;
    if(x.v!=y.v) return x.v>y.v;
    return x.id<y.id;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int cc,t;
    cin>>cc>>t;
    int n,m;
    //if(7<=c&&c<=9)

    while(t--)
    {
        cin>>n>>m;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<(1ll<<n);i++)
        {
            for(int j=0;j<n;j++)
            {
                if((i>>j)&1)
                {
                    c[j].now=a[j];
                    c[j].cost=2;//now=2;
                }
                else
                {
                    c[j].now=a[j]*2;
                    c[j].cost=1;//now=1;
                }
                c[j].id=j;
                c[j].v=a[j];
            }
            sort(c,c+n,cmp);
            ll sum=0,val=0;
            for(int j=0;j<n;j++)
            {
                if(sum+c[j].cost<=m)
                {
                    val+=c[j].v;
                    sum+=c[j].cost;
                }
            }

            for(int j=0;j<n;j++)
            {
                for(int k=m;k>=0;k--)
                {
                    if(k>=c[j].cost)
                    {
                        dp[k]=max(dp[k],dp[k-c[j].cost]+c[j].v);
                    }
                }
            }
            if(val==dp[m]) ans=(ans+1)%M;
            for(int k=m;k>=0;k--)
            {
                dp[k]=0;
            }
        }
        cout<<ans<<endl;
    }

}
