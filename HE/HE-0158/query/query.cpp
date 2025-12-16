#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const long long xiao=LONG_LONG_MIN;
int n,q;
long long a[N],w[N*4],k[N],ans;
void build(int u,int l,int r)
{
    if(l==r)
    {
        w[u]=a[l];
        return ;
    }
    int mid=(l+r)/2;
    build(u*2,l,mid);
    build(u*2+1,mid+1,r);
    w[u]=w[u*2]+w[u*2+1];
}
long long cha(int u,int l,int r,int pl,int pr)
{
    if(pl<=l&&pr>=r)
    {
        return w[u];
    }
    else if(pl>r||l>pr)
    {
        return 0;
    }
    else
    {
        int mid=(l+r)/2;
        return (cha(u*2,l,mid,pl,pr)+cha(u*2+1,mid+1,r,pl,pr));
    }
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    cin>>q;
    int L,R;
    while(q--)
    {
        ans=0;
        for(int i=1;i<=n;i++)
        {
            k[i]=xiao;
        }
        cin>>L>>R;
        int le=R-L+1;
        if(L==R)
        {
            for(int i=1;i<=n;i++)
            {
                int rr=i;
                int ll=max(1,rr-le+1);
                while(ll<=i&&rr<=i+le-1)
                {
                    while(rr-ll+1>le)
                    {
                        ll++;
                    }
                    k[i]=max(k[i],cha(1,1,n,ll,rr));
                    rr++;
                }
            }
            for(int i=1;i<=n;i++)
            {
                ans=ans^(i*k[i]);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
