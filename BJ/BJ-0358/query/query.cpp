#include<bits/stdc++.h>
#define lson (o<<1)
#define rson ((o<<1)|1)
#define mid ((l+r)>>1)
using namespace std;
typedef long long ll;
const int maxn=50005;
const ll maxf=10000000000;
int n,m;
ll q[maxn];
ll a[maxn];
unsigned long long ans,xq[2];

ll Sum(int l,int r)
{
    return q[r]-q[l-1];
}


//SGT
ll maxv[maxn<<2],addv[maxn],cx;
int L,R;
void push_down(int o)
{
    if(addv[o])
    {
        addv[lson]=addv[o];
        addv[rson]=addv[o];
        maxv[lson]=max(addv[o],maxv[lson]);
        maxv[rson]=max(addv[o],maxv[rson]);
        addv[o]=0;
    }
}
void update(int o,int l,int r)
{
    if(L<=l && r<=R)
    {
        maxv[o]=max(cx,maxv[o]);
        addv[o]=cx;
        return;
    }
    push_down(o);
    if(L<=mid)
        update(lson,l,mid);
    if(R>mid)
        update(rson,mid+1,r);
    maxv[o]=max(maxv[lson],maxv[rson]);
}
void query(int o,int l,int r)
{
    if(L<=l && r<=R)
    {
        cx=max(cx,maxv[o]);
        return;
    }
    push_down(o);
    if(L<=mid)
        query(lson,l,mid);
    if(R>mid)
        query(rson,mid+1,r);
    //maxv[o]=max(maxv[lson],maxv[rson]);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    memset(xq,0xff,sizeof(xq));
    scanf("%d",&n);
    for(int i=1; i<=n; ++i)
    {
        scanf("%lld",&a[i]);
        q[i]=q[i-1]+a[i];
    }
    scanf("%d",&m);
    for(int i=1; i<=m; ++i)
    {
        ans=0;
        memset(maxv,0xe0,sizeof(maxv));
        memset(addv,0,sizeof(addv));
        int lx,rx;
        scanf("%d%d",&lx,&rx);
        for(int j=lx;j<=rx;++j)
        {
            for(int q=1;q+j-1<=n;++q)
            {
                cx=Sum(q,q+j-1);
                L=q;R=q+j-1;
                update(1,1,n);
            }
        }
        for(int i=1;i<=n;++i)
        {
            cx=-maxf;
            L=R=i;
            query(1,1,n);
            if(i*cx<0)
                ans^=xq[0]-(unsigned long long)(maxf-i*cx)+(unsigned long long)maxf+1;
            else
                ans^=(i*cx);
        }
        cout<<ans<<endl;
    }
}
