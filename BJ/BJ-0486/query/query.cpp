#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N1=5e4+5,N2=1e3+5,Q=1055;
const ll inf=1e18;
int lg[N1],bl[N2][N2][13];
ll segtree[N1<<3],tag[N1<<3],bl2[N1][35][18],s[N1],a[N1];
int L[Q],R[Q];
void build(int x,int l,int r)
{
    tag[x]=-inf;
    if(l==r)
    {
        segtree[x]=-inf;
        return ;
    }
    int mid=(l+r)>>1;
    build(x<<1,l,mid);
    build(x<<1|1,mid+1,r);
    segtree[x]=max(segtree[x<<1],segtree[x<<1|1]);
    return ;
}
void push_down(int x,int l,int r)
{
    if(tag[x]!=-inf)
    {
        segtree[x<<1]=max(segtree[x<<1],tag[x]);
        segtree[x<<1|1]=max(segtree[x<<1|1],tag[x]);
        tag[x<<1]=max(tag[x<<1],tag[x]);
        tag[x<<1|1]=max(tag[x<<1|1],tag[x]);
        tag[x]=-inf;
    }
    return ;
}
void update(int x,int l,int r,int L,int R,ll k)
{
    if(L<=l&&r<=R)
    {
        segtree[x]=max(segtree[x],k);
        tag[x]=max(tag[x],k);
        return ;
    }
    push_down(x,l,r);
    int mid=(l+r)>>1;
    if(L<=mid)
    {
        update(x<<1,l,mid,L,R,k);
    }
    if(R>=mid+1)
    {
        update(x<<1|1,mid+1,r,L,R,k);
    }
    segtree[x]=max(segtree[x<<1],segtree[x<<1|1]);
    return ;
}
ll query(int x,int l,int r,int pos)
{
    if(l==r)
    {
        return segtree[x];
    }
    push_down(x,l,r);
    int mid=(l+r)>>1;
    if(pos<=mid)
    {
        return query(x<<1,l,mid,pos);
    }
    return query(x<<1|1,mid+1,r,pos);
}
ll get_max(int x,int l,int r)
{
    int len=r-l+1;
    return max(bl[x][l][lg[len]],bl[x][r-(1<<lg[len])+1][lg[len]]);
}
ll get_max_B(int x,int l,int r)
{
    int len=r-l+1;
    return max(bl2[x][l][lg[len]],bl2[x][r-(1<<lg[len])+1][lg[len]]);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    bool flag0=1,flag1=1;
    int q;
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        cin>>L[i]>>R[i];
        if(L[i]!=R[i]) flag0=0;
        if(R[i]>32) flag1=0;
    }
    if(flag0)
    {
        for(int i=1;i<=q;i++)
        {
            build(1,1,n);
            int len=L[i];
            for(int l=1;l+len-1<=n;l++)
            {
                int r=l+len-1;
                update(1,1,n,l,r,s[r]-s[l-1]);
            }
            ull ans=0;
            for(int k=1;k<=n;k++)
            {
                ans^=1ull*k*1ull*query(1,1,n,k);
            }
            cout<<ans<<"\n";
        }
        return 0;
    }
    lg[1]=0;
    for(int i=2;i<=n;i++)
    {
        lg[i]=lg[i-1]+((1<<(lg[i-1]+1))==i);
    }
    if(flag1)//预处理所有长度小于32的
    {
        for(int len=1;len<=32;len++)
        {
            build(1,1,n);
            for(int l=1;l+len-1<=n;l++)
            {
                int r=l+len-1;
                update(1,1,n,l,r,s[r]-s[l-1]);
            }
            for(int i=1;i<=n;i++)
            {
                bl2[i][len][0]=query(1,1,n,i);
            }
        }
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=17;j++)
            {
                for(int k=1;k+(1<<(j-1))<=32;k++)
                {
                    bl2[i][k][j]=max(bl2[i][k][j-1],bl2[i][k+(1<<(j-1))][j-1]);
                }
            }
        }
        for(int i=1;i<=q;i++)
        {
            ull ans=0;
            for(int k=1;k<=n;k++)
                ans^=1ull*k*1ull*get_max_B(k,L[i],R[i]);
            cout<<ans<<"\n";
        }
        return 0;
    }
    for(int len=1;len<=n;len++)
    {
        build(1,1,n);
        for(int l=1;l+len-1<=n;l++)
        {
            int r=l+len-1;
            update(1,1,n,l,r,s[r]-s[l-1]);
        }
        for(int i=1;i<=n;i++)
        {
            bl[i][len][0]=query(1,1,n,i);
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=12;j++)
        {
            for(int k=1;k+(1<<(j-1))<=n;k++)
            {
                bl[i][k][j]=max(bl[i][k][j-1],bl[i][k+(1<<(j-1))][j-1]);
            }
        }
    }
    for(int i=1;i<=q;i++)
    {
        ull ans=0;
        for(int k=1;k<=n;k++)
        {
            ans^=1ull*k*1ull*get_max(k,L[i],R[i]);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
