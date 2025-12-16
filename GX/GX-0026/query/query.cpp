#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
#include<iostream>
typedef long long ll;
typedef unsigned long long ull;
ll read()
{
    ll x=0,f=1;char ch=getchar();
    while(ch<48||ch>57){if(ch=='-')f=-1;ch=getchar();}
    while(48<=ch&&ch<=57){x=(x*10)+(ch^48);ch=getchar();}
    return x*f;
}

inline ll max(ll x,ll y){return (x>y)?x:y;}

inline ll min(ll x,ll y){return (x<y)?x:y;}

const ll INF=1ll<<60;

const int N=1e5+10;

int n,q;

ll A[N],sum[N];

struct query{
    ll l,r,id;
}Q[N];

namespace case1{

    struct SGT{

        ll maxm[N<<2],tag[N<<2];

        void build(int p,int l,int r)
        {
            tag[p]=maxm[p]=-INF;

            if(l==r)
                return;

            int mid=(l+r)>>1;

            build(p<<1,l,mid);
            build(p<<1|1,mid+1,r);
        }

        void build2(int p,int l,int r,std::vector<ll> &a)
        {
            tag[p]=maxm[p]=-INF;

            if(l==r)
            {
                maxm[p]=a[l];
                return;
            }

            int mid=(l+r)>>1;

            build2(p<<1,l,mid,a);
            build2(p<<1|1,mid+1,r,a);

            update(p);
        }

        void update(int p)
        {
            maxm[p]=max(maxm[p<<1],maxm[p<<1|1]);
        }

        void addtag(int p,ll x)
        {
            maxm[p]=max(maxm[p],x);
            tag[p]=max(tag[p],x);
        }

        void spread(int p)
        {
            if(tag[p]!=-INF)
            {
                addtag(p<<1,tag[p]);
                addtag(p<<1|1,tag[p]);
                tag[p]=-INF;
            }
        }

        void change(int p,int l,int r,int ql,int qr,ll x)
        {
            if(ql<=l&&r<=qr)
            {
                addtag(p,x);
                return;
            }

            spread(p);

            int mid=(l+r)>>1;

            if(ql<=mid)
                change(p<<1,l,mid,ql,qr,x);
            if(qr>mid)
                change(p<<1|1,mid+1,r,ql,qr,x);

            update(p);
        }

        ll query(int p,int l,int r,int ql,int qr)
        {
            if(ql<=l&&r<=qr)
                return maxm[p];

            spread(p);

            int mid=(l+r)>>1;
            ll ans=-INF;

            if(ql<=mid)
                ans=max(ans,query(p<<1,l,mid,ql,qr));
            if(qr>mid)
                ans=max(ans,query(p<<1|1,mid+1,r,ql,qr));

            return ans;
        }

    }T;

    std::vector<ll> ans[N];

    ull ret[N];

    void solve(int lim)
    {
        for(int i=1;i<=n;i++)
            ans[i].resize(lim+2);

        for(int len=1;len<=lim;len++)
        {
            T.build(1,1,n);

            for(int l=1;l+len-1<=n;l++)
            {
                int r=l+len-1;
                T.change(1,1,n,l,r,sum[r]-sum[l-1]);
            }

            for(int i=1;i<=n;i++)
                ans[i][len]=T.query(1,1,n,i,i);
        }

        for(int i=1;i<=n;i++)
        {
            T.build2(1,1,lim,ans[i]);

            for(int j=1;j<=q;j++)
            {
                ull x=i,r=T.query(1,1,lim,Q[j].l,Q[j].r);
                ret[j]^=(x*r);
            }
        }

        for(int i=1;i<=q;i++)
            printf("%llu\n",ret[i]);
    }
}

void solve()
{
    if(n<=5000)
    {
        case1::solve(n);
        return;
    }

    bool flag=1;

    for(int i=1;i<=q;i++)
        if(Q[i].r>100)
            flag=0;

    if(flag)
    {
        case1::solve(100);
        return;
    }

    case1::solve(n);
}

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    n=read();

    for(int i=1;i<=n;i++)
        A[i]=read(),sum[i]=sum[i-1]+A[i];

    q=read();

    for(int i=1;i<=q;i++)
    {
        int l=read(),r=read();
        Q[i]={l,r,i};
    }

    solve();

    return 0;
}
