#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const int N=50010,M=1030;
const LL INF=1e18;
struct Query
{
    int id,l,r;
}q[M];
struct Node
{
    int l,r;
}t[4*N];
int n,Q,tot;
LL s[N];
LL tr[4*N][M];
ULL res[M];
vector<LL> V[4*N];
vector<int> Len[4*N];
vector<int> nums;
unordered_map<int,int> h;
bool cmp(Query &a,Query &b)
{
    return a.r<b.r;
}
int get(int x)
{
    return lower_bound(nums.begin(),nums.end(),x)-nums.begin()+1;
}
int lowbit(int x)
{
    return x&-x;
}
void update(LL tr[],int x,LL v)
{
    for(int i=x;i<=tot;i+=lowbit(i))
    {
        tr[i]=max(tr[i],v);
    }
}
LL query(LL tr[],int x)
{
    LL res=-INF;
    for(int i=x;i>=1;i-=lowbit(i))
    {
        res=max(res,tr[i]);
    }
    return res;
}
void pushdown(int p)
{
    if(V[p].size())
    {
        for(int i=0;i<V[p].size();i++)
        {
            LL v=V[p][i];
            int len=Len[p][i];
            update(tr[p<<1],tot-len+1,v);
            V[p<<1].push_back(v);
            Len[p<<1].push_back(len);
            update(tr[p<<1|1],tot-len+1,v);
            V[p<<1|1].push_back(v);
            Len[p<<1|1].push_back(len);
        }
        V[p].clear();
        Len[p].clear();
    }
}
void build(int p,int l,int r)
{
    t[p].l=l,t[p].r=r;
    for(int i=0;i<M;i++)
    {
        tr[p][i]=-INF;
    }
    if(l==r)
    {
        return;
    }
    int mid=l+r>>1;
    build(p<<1,l,mid),build(p<<1|1,mid+1,r);
}
void update(int p,int l,int r,LL v,int len)
{
    if(t[p].l>=l&&t[p].r<=r)
    {
        update(tr[p],tot-len+1,v);
        V[p].push_back(v);
        Len[p].push_back(len);
        return;
    }
    pushdown(p);
    int mid=t[p].l+t[p].r>>1;
    if(l<=mid)
    {
        update(p<<1,l,r,v,len);
    }
    if(r>mid)
    {
        update(p<<1|1,l,r,v,len);
    }
}
LL query(int p,int x,int len)
{
    if(t[p].l==t[p].r)
    {
        return query(tr[p],tot-len+1);
    }
    pushdown(p);
    int mid=t[p].l+t[p].r>>1;
    if(x<=mid)
    {
        return query(p<<1,x,len);
    }
    return query(p<<1|1,x,len);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld",&s[i]);
        s[i]+=s[i-1];
    }
    scanf("%d",&Q);
    for(int i=1;i<=Q;i++)
    {
        scanf("%d%d",&q[i].l,&q[i].r);
        q[i].id=i;
        nums.push_back(q[i].l);
    }
    sort(nums.begin(),nums.end());
    nums.erase(unique(nums.begin(),nums.end()),nums.end());
    tot=nums.size();
    for(int i=0;i<nums.size();i++)
    {
        h[nums[i]]=i+1;
    }
    sort(q+1,q+Q+1,cmp);
    build(1,1,n);
    for(int i=1,j=0;i<=Q;i++)
    {
        while(j+1<=n&&j+1<=q[i].r)
        {
            j++;
            if(j<nums[0])
            {
                continue;
            }
            int x=--upper_bound(nums.begin(),nums.end(),j)-nums.begin()+1;
            for(int k=j;k<=n;k++)
            {
                update(1,k-j+1,k,s[k]-s[k-j],x);
            }
        }
        for(int k=1;k<=n;k++)
        {
            res[q[i].id]^=((ULL)k*query(1,k,h[q[i].l]));
        }
    }
    for(int i=1;i<=Q;i++)
    {
        printf("%llu\n",res[i]);
    }
    return 0;
}
