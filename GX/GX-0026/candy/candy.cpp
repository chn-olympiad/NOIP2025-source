#include<cstdio>
#include<algorithm>
#include<cstring>
typedef long long ll;
ll read()
{
    ll x=0,f=1;char ch=getchar();
    while(ch<48||ch>57){if(ch=='-')f=-1;ch=getchar();}
    while(48<=ch&&ch<=57){x=(x*10)+(ch^48);ch=getchar();}
    return x*f;
}

inline ll max(ll x,ll y){return (x>y)?x:y;}

inline ll min(ll x,ll y){return (x<y)?x:y;}

const int N=2e5+10;

struct node{
    ll x,y,sum;
}A[N];

bool cmp2(node a,node b)
{
    return a.x<b.x;
}

ll n,m;

void solve()
{
    std::sort(A+1,A+1+n,cmp2);

    ll ans=0,ret=0,minm=1ll<<62;

    for(int i=1;i<=n;i++)
        minm=min(minm,A[i].sum);

    ans=2*(m/minm);

    for(int i=1;i<=n;i++)
    {
        if(m>=A[i].x)
        {
            m-=A[i].x;
            ret++;
        }

        ans=max(ans,ret+2*(m/minm));
    }

    printf("%lld\n",ans);
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    n=read(),m=read();

    for(int i=1;i<=n;i++)
        A[i].x=read(),A[i].y=read(),A[i].sum=A[i].x+A[i].y;

    solve();

    return 0;
}
