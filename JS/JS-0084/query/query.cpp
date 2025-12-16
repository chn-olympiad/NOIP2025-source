#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[50005],s[50005];
struct node2{int l,r,mx,tag;} tree2[200005];
void up2(int p)
{
    tree2[p].mx=max(tree2[2*p].mx,tree2[2*p+1].mx);
}
void build2(int p,int l,int r)
{
    tree2[p].l=l,tree2[p].r=r;
    if(l==r)
    {
        tree2[p].mx=-2e9;
        return;
    }
    int mid=l+r>>1;
    build2(2*p,l,mid);
    build2(2*p+1,mid+1,r);
    up2(p);
}
void down(int p)
{
    if(tree2[p].tag)
    {
        tree2[2*p].mx=max(tree2[2*p].mx,tree2[p].tag);
        tree2[2*p+1].mx=max(tree2[2*p+1].mx,tree2[p].tag);
        tree2[2*p].tag=max(tree2[2*p].tag,tree2[p].tag);
        tree2[2*p+1].tag=max(tree2[2*p+1].tag,tree2[p].tag);
        tree2[p].tag=0;
    }
}
void update(int p,int l,int r,int x)
{
    if(tree2[p].l>=l && tree2[p].r<=r)
    {
        tree2[p].mx=max(tree2[p].mx,x);
        tree2[p].tag=max(tree2[p].tag,x);
        return;
    }
    int mid=tree2[p].l+tree2[p].r>>1;
    down(p);
    if(l<=mid)
        update(2*p,l,r,x);
    if(r>mid)
        update(2*p+1,l,r,x);
    up2(p);
}
int query2(int p,int x)
{
    if(tree2[p].l==tree2[p].r)
    {
        return tree2[p].mx;
    }
    down(p);
    int mid=tree2[p].l+tree2[p].r>>1;
    if(x<=mid)
        return query2(2*p,x);
    else
        return query2(2*p+1,x);
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i];
    build2(1,1,n);
    int q;
    cin>>q;
    while(q--)
    {
        int ql,qr;
        cin>>ql>>qr;
        build2(1,1,n);
        for(int i=1;i<=n;i++)
        {
            for(int j=ql;j<=qr;j++)
            {
                if(i+j-1>n)
                    break;
                update(1,i,i+j-1,s[i+j-1]-s[i-1]);
            }
        }
        unsigned long long ans=(query2(1,1));
        for(int i=2;i<=n;i++)
        {
            unsigned long long t=query2(1,i);
            ans=ans^(i*t);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
