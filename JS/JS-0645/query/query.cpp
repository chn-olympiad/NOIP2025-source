#include<cstdio>
#include<algorithm>
using namespace std;
long long a[50010],tree[100010],lazy[100010];
/*void upd1(long long id,long long l,long long r,long long x,long long y,long long k) //sum
{
    printf("%d",id);
    if(l==r)
    {
        tree[id]=k;
        return ;
    }
    if(x<=l&&r<=y)
    {
        tree[id]=k;
        lazy[id]=k;
        return ;
    }
    int mid=(l+r)/2;
    if(lazy[id]!=0)
    {
        upd1(id*2+1,l,mid,x,y,k);
        upd1(id*2+1,mid+1,r,x,y,k);
        lazy[id]=0;
    }
    if(x<=mid)
    {
        upd1(id*2+1,l,mid,x,y,k);
    }
    if(mid<y)
    {
        upd1(id*2+2,mid+1,r,x,y,k);
    }
    tree[id]=max(tree[id*2+1],tree[id*2+2]);
}
void upd2(long long id,long long l,long long r,long long x,long long y,long long k) //sum
{
    if(l==r)
    {
        tree[id]+=k;
        return ;
    }
    if(x<=l&&r<=y)
    {
        tree[id]+=k;
        lazy[id]+=k;
        return ;
    }
    int mid=(l+r)/2;
    if(lazy[id]!=0)
    {
        upd1(id*2+1,l,mid,x,y,k);
        upd1(id*2+1,mid+1,r,x,y,k);
        lazy[id]=0;
    }
    if(x<=mid)
    {
        upd2(id*2+1,l,mid,x,y,k);
    }
    if(mid<y)
    {
        upd2(id*2+2,mid+1,r,x,y,k);
    }
    tree[id]=max(tree[id*2+1],tree[id*2+2]);
}
int query(long long id,long long l,long long r,long long x)
{
    if(l==x)
    {
        return tree[id];
    }
    int mid=(l+r)/2;
    if(lazy[id]!=0)
    {
        upd1(id*2+1,l,mid,l,mid,x);
        upd1(id*2+1,mid+1,r,mid+1,r,x);
        lazy[id]=0;
    }
    if(x<=mid)
    {
        return query(id*2+1,l,mid,x);
    }
    else
    {
        return query(id*2+2,mid+1,r,x);
    }
}*/
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    long long n,q;
    scanf("%lld",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    scanf("%lld",&q);
    long long l,r;
    unsigned long long ans=0;
    for(int i=0;i<q;i++)
    {
        scanf("%lld%lld",&l,&r);
        ans=0;
            for(unsigned long long j=0;j<n;j++)
            {
                ans^=(j+1llu)*((unsigned long long)a[i]);
            }
            printf("%llu\n",ans);

    }
   /* long long n;
    scanf("%lld",&n);
    long long tp,x,y,z;
    for(int i=0;i<n;i++)
    {
        printf("gugugaga");
        scanf("%lld%lld%lld%lld",&tp,&x,&y,&z);
        printf("gugugaga");
        if(tp==0)
        {

            upd1(0,0,n-1,x,y,z);
        }
        else
        {
            upd2(0,0,n-1,x,y,z);
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",query(0,0,n-1,i));
    }*/
    return 0;
}
