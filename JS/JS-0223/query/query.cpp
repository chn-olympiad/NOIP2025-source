#include<bits/stdc++.h>
typedef unsigned long long ull;
typedef long long ll;
using namespace std;
int n,q;
long long a[50005];
ll sum[50005];
struct node{
    int l,r;
}query[1025];
bool A()
{
    for(int i=1;i<=q;i++)
    {
        if(query[i].l!=query[i].r)
        {
            return 0;
        }
    }
    return 1;
}
bool vis[50005];
long long f[3003][3003];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios :: sync_with_stdio(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=a[i]+sum[i-1];
    }
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        cin>>query[i].l>>query[i].r;
        for(int j=query[i].l;j<=query[i].r;j++)
        {
            vis[j]=1;
        }
    }
    for(int len=1;len<=n;len++)
    {
        for(int j=1;j<=n;j++)
        {
            f[j][len]=-1e10;
        }
    }
    for(int len=1;len<=n;len++)
    {
        if(vis[len])
        {
            for(int i=1;i<=n;i++)
            {
                for(int l=1;l<=i;l++)
                {
                    if(l+len-1<i||l+len-1>n)
                    {
                        continue;
                    }
                    f[i][len]=max(f[i][len],sum[l+len-1]-sum[l-1]);
                }
                // cout<<i<<" "<<len<<" "<<f[i][len]<<"\n";
            }
        }
    }
    for(int k=1;k<=q;k++)
    {
        ull ans=0;
        int l=query[k].l;int r=query[k].r;
        for(int i=1;i<=n;i++)
        {
            long long maxx=-1e10;
            for(int j=l;j<=r;j++)
            {
                maxx=max(maxx,f[i][j]);
            }
            ull cur;
            cur=maxx;
            ans^=(i*cur);
        }
        cout<<ans<<"\n";
    }
    return 0;
}