#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define ls (rt<<1)
#define rs ((rt<<1)|1)
using namespace std;
int a[50004];
int n,q;
struct Tree
{
    int l,r,tag;
};
Tree tree[200005];
void build(int rt,int l,int r)
{
    tree[rt].tag=-inf;
    tree[rt].l=l;
    tree[rt].r=r;
    if(l<r)
    {
        int mid=(l+r)>>1;
        build(ls,l,mid);
        build(rs,mid+1,r);
    }
}
void upd(int rt,int ll,int rr,int d)
{
    if(ll<=tree[rt].l&&tree[rt].r<=rr)
    {
        tree[rt].tag=max(tree[rt].tag,d);
        //cout<<"!"<<rt<<"\n";
        return ;
    }
    int mid=(tree[rt].l+tree[rt].r)>>1;
    if(ll<=mid)
    {
        upd(ls,ll,rr,d);
    }
    if(rr>mid)
    {
        upd(rs,ll,rr,d);
    }
    //tree[rt].tag=max(tree[ls].tag,tree[rs].tag);
}
int ans[50004];
void dfs1(int rt)
{
    if(rt!=1)
    {
        tree[rt].tag=max(tree[rt].tag,tree[rt/2].tag);
    }
    if(tree[rt].l==tree[rt].r)
    {
        ans[tree[rt].l]=tree[rt].tag;
        return;
    }
    dfs1(ls);dfs1(rs);
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        a[i]+=a[i-1];
        //cout<<a[i]<<" ";
    }
    //cout<<"\n";
    cin>>q;
    while(q--)
    {
        build(1,1,n);
        int ll,rr;
        cin>>ll>>rr;
        deque<int> q;
        q.push_back(0);
        for(int i=ll;i<=n;i++)
        {
            while(!q.empty()&&q.front()<i-rr)
            {
                q.pop_front();
            }
            int be=q.front(),to=i;
            //cout<<a[to]<<" "<<a[be]<<"\n";
            int jl=a[to]-a[be];
            upd(1,be+1,to,jl);
            while(!q.empty()&&a[q.back()]>a[i+1-ll])
            {
                q.pop_back();
            }
            q.push_back(i+1-ll);
        }
        /*for(int i=1;i<=7;i++)
        {
            cout<<tree[i].tag<<" ";
        }
        cout<<"\n";*/
        dfs1(1);
        unsigned long long tot=0;
        for(int i=1;i<=n;i++)
        {
            tot^=(unsigned long long)(ans[i]*i);
        }
        cout<<(unsigned long long)tot<<"\n";
    }
    return 0;
}
//AFO luogu id:ljcnoi 100+0+0+0=100 wish 2=
//The last contest has ended!
//I'm so sad,but nobody can understand me!
//Good bey,OI!
//And ZHX is a cute girl.
//freopen("bye.OI","w",stdout);
