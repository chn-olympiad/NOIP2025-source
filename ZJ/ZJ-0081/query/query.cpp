#include<bits/stdc++.h>
using namespace std;
int n,q;
int a[50005];

long long tree[200005];
void build(int p,int l,int r)
{
    tree[p]=-1e18;
    if(l==r)
    {
        return;
    }
    int mid=(l+r)>>1;
    build(p*2,l,mid);
    build(p*2+1,mid+1,r);
}
void change(int p,int l,int r,int x,int y,long long v)
{
    if((x<=l)&&(r<=y))
    {
        tree[p]=max(tree[p],v);
        return;
    }
    if((y<l)||(r<x))
    {
        return;
    }
    int mid=(l+r)>>1;
    change(p*2,l,mid,x,y,v);
    change(p*2+1,mid+1,r,x,y,v);
}
long long query(int p,int l,int r,int x)
{
    if(l==r)
    {
        return tree[p];
    }
    int mid=(l+r)>>1;
    if(x<=mid)
    {
        return max(tree[p],query(p*2,l,mid,x));
    }
    else
    {
        return max(tree[p],query(p*2+1,mid+1,r,x));
    }
}
long long f[1005][1005];
int main ()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int i=1;i<=n;i++)
    {
        long long s=0;
        build(1,1,n);
        for(int j=1;j<=n;j++)
        {
            s+=a[j];
            if(j>=i)
            {
                if(j>i)
                {
                    s-=a[j-i];
                }
                change(1,1,n,j-i+1,j,s);
            }
        }
        for(int j=1;j<=n;j++)
        {
            f[i][j]=query(1,1,n,j);
        }
    }
    scanf("%d",&q);
    while(q--)
    {
        int l,r;
        scanf("%d%d",&l,&r);
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            long long s=-1e18;
            for(int j=l;j<=r;j++)
            {
                s=max(s,f[j][i]);
            }
            ans^=(unsigned long long)s*i;
        }
        printf("%llu\n",ans);
    }
}