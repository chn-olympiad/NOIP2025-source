#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[50005];
int n;
int tmp[200005];
int lazy[200005];
void update(int x)
{
    lazy[x<<1]=max(lazy[x<<1],lazy[x]);
    lazy[x<<1|1]=max(lazy[x<<1|1],lazy[x]);
    lazy[x]=0;
}
void edit(int l,int r,int k,int x=1,int L=1,int R=n)
{
    if(L==l&&R==r)
    {
        lazy[x]=max(lazy[x],k);
        return ;
    }
    if(lazy[x])update(x);
    int mid=L+R;
    mid>>=1;
    if(r<=mid)edit(l,r,k,x<<1,L,mid);
    else if(l<=mid)
    {
        edit(l,mid,k,x<<1,L,mid);
        edit(mid+1,r,k,x<<1|1,mid+1,R);
    }
    else
    {
        edit(l,r,k,x<<1|1,mid+1,R);
    }
}
unsigned int getans(int x=1,int L=1,int R=n)
{
    if(L==R)return lazy[x];
    update(x);
    int mid=L+R;
    mid>>=1;
    return getans(x<<1,L,mid)^getans(x<<1|1,mid+1,R);
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
    int q;
    cin>>q;
    while(q--)
    {
        memset(lazy,-0x3f3f3f3f,sizeof(lazy));
        int L,R;
        cin>>L>>R;
       unsigned int ans=0;
        for(int i=L;i<=R;i++)
        {
            for(int j=1;j<=n-i+1;j++)
            {
                for(int k=j;k<=j+i-1;k++)lazy[k]=max(lazy[k],a[j+i-1]-a[j-1]);
            }
        }
        for(int i=1;i<=n;i++)ans^=lazy[i];
        cout<<ans<<endl;
    }
    return 0;
}


