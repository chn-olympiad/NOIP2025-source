#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[50005],sum[50005],ans[50005],dis[50005];
int mod=18446744070000000000;
struct node
{
    int dis,id;
    bool operator < (const node&x)const
    {
        return x.dis>dis;
    }
};
int sqqrt(int x,int y)
{
    int res=1;
    while(y>0)
    {
        if(y&1)
            res=(res*x);
        x=(x*x);
        y>>=1;
    }
    return res;
}
priority_queue<node>q;
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int t;
    cin>>t;
    while(t--)
    {
        unsigned int u=0;
        memset(dis,-0x3f,sizeof(dis));
        int l,r;
        cin>>l>>r;
        for(int len=l;len<=r;len++)
        {
            memset(ans,-0x3f,sizeof(ans));
            ans[1]=sum[len];
            q.push({ans[1],1ll});
            for(int i=2;i<=n;i++)
            {
                while(!q.empty() && q.top().id<i-len+1)
                {
                    q.pop();
                }
                if(q.empty())
                {
                    ans[i]=a[i];
                    q.push({ans[i],i});
                }
                else
                {
                    int d=q.top().dis;
                    ans[i]=d;
                    if(i+len-1<=n)
                    {
                        if(ans[i]<=sum[i+len-1]-sum[i-1])
                        {
                            ans[i]=sum[i+len-1]-sum[i-1];
                            q.push({ans[i],i});
                        }
                        else
                            q.push({ans[i],q.top().id});
                    }
                }
                if(i-len>=0)
                    ans[i]=max(ans[i],sum[i]-sum[i-len]);
            }
            while(!q.empty())
                q.pop();
            for(int i=1;i<=n;i++)
            {
                dis[i]=max(ans[i],dis[i]);
                if(dis[i]<0)
                    dis[i]+=mod;
            }

            //cout<<ans[3]<<endl;
        }
        for(int i=1;i<=n;i++)
        {
            u=u^(i*dis[i]%mod);
        }
        cout<<u<<endl;
    }
}
