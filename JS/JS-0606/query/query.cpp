#include<bits/stdc++.h>
#define pi pair<int,int>
#define pl pair<long long,long long>
#define fi first
#define se second
using namespace std;
const int N=40005;
int n,q,a[N],pre[N];
struct tree
{
    int L,R;
    long long mx,tg;
}tr[N<<2];
void up(int p)
{
    tr[p].L=tr[p<<1].L;
    tr[p].R=tr[p<<1|1].R;
    tr[p].mx=max(tr[p<<1].mx,tr[p<<1|1].mx);
}
void down(int p)
{
    if(tr[p].tg)
    {
        tr[p<<1].tg=max(tr[p<<1].tg,tr[p].tg);
        tr[p<<1|1].tg=max(tr[p<<1|1].tg,tr[p].tg);
        tr[p<<1].mx=max(tr[p<<1].mx,tr[p].tg);
        tr[p<<1|1].mx=max(tr[p<<1|1].mx,tr[p].tg);
        tr[p].tg=0;
    }
}
void build(int p,int L,int R)
{
    if(L==R)
    {
        tr[p].L=tr[p].R=L;
        tr[p].mx=-1000000000000000000;
        tr[p].tg=0;
        return;
    }
    int mid=L+R>>1;
    build(p<<1,L,mid);
    build(p<<1|1,mid+1,R);
    up(p);
}
void upd(int p,int qL,int qR,long long v)
{
    if(qL<=tr[p].L&&tr[p].R<=qR)
    {
        tr[p].tg=max(tr[p].tg,v);
        tr[p].mx=max(tr[p].mx,v);
        return;
    }
    int mid=tr[p].L+tr[p].R>>1;
    down(p);
    if(qL<=mid)
    {
        upd(p<<1,qL,qR,v);
    }
    if(qR>mid)
    {
        upd(p<<1|1,qL,qR,v);
    }
    up(p);
}
long long ask(int p,int k)
{
    if(tr[p].L==tr[p].R)
    {
        return tr[p].mx;
    }
    down(p);
    int mid=tr[p].L+tr[p].R>>1;
    if(k<=mid)
    {
        return ask(p<<1,k);
    }
    else
    {
        return ask(p<<1|1,k);
    }
}
void we(unsigned long long x)
{
    if(x==0)
    {
        return;
    }
    we(x/10);
    putchar((x%10)+'0');
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
        pre[i]=pre[i-1]+a[i];
    }
    scanf("%d",&q);
    while(q--)
    {
        build(1,1,n);
        int L,R;
        scanf("%d%d",&L,&R);
        for(int Len=L;Len<=R;Len++)
        {
            long long sum=0;
            for(int i=1;i<Len;i++)
            {
                sum+=a[i];
            }
            for(int i=Len;i<=n;i++)
            {
                sum-=a[i-Len];
                sum+=a[i];
                upd(1,i-Len+1,i,sum);
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            //cout<<ask(1,i)<<' '<<(unsigned long long)(i*ask(1,i))<<'\n';
            ans=ans^(unsigned long long)(i*ask(1,i));
        }
        we(ans);
        putchar('\n');
    }
    return 0;
}
