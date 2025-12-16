#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod=998244353,N=5010;
inline int rd()
{
    int x=0,f=1;
    char c=getchar();
    while( !isdigit(c) ) f=c=='-'?-1:1,c=getchar();
    while( isdigit(c) ) x=x*10+c-'0',c=getchar();
    return x*f;
}
struct can
{
    int v,w,id;
}a[N],a2[N];
int C,T,n,m,ans,f[N*2];
bool pdA;
inline int gcd( int x,int y )
{
    return y==0 ? x : gcd(y,x%y);
}
bool cmp( can x,can y )
{
    int v1=x.v,v2=y.v,w1=x.w,w2=y.w;
    int gw=gcd(w1,w2),lw=w1*w2/gw;
    v1*=lw/w1,v2*=lw/w2,w1=w2=lw;
    if( v1!=v2 ) return v1>v2;
    else if( x.v!=y.v ) return x.v>y.v;
    else return x.id<y.id;
}
bool pd()
{
    for( int i=1;i<=n;i++ ) a2[i]=a[i];
    sort(a2+1,a2+n+1,cmp);
    int num=0,m2=m; memset(f,0,sizeof(f));
    for( int i=1;i<=n&&m2!=0;i++ )
        if( m2-a2[i].w>=0 ) num+=a2[i].v,m2-=a2[i].w;
    for( int i=1;i<=n;i++ )
        for( int j=m;j>=a2[i].w;j-- )
            f[j]=max(f[j],f[j-a2[i].w]+a2[i].v);
    if( num!=f[m] ) return false;
    else return true;
}
void dfs( int x )
{
    if( x>n )
    {
        if( pd() ) ans++;
        return ;
    }
    a[x].w=1; dfs(x+1);
    a[x].w=2; dfs(x+1);
    return ;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    C=rd(),T=rd();
    while( T-- )
    {
        n=rd(),m=rd(),ans=0;
        int ai=0;
        for( int i=1;i<=n;i++ )
        {
            a[i].v=rd(),a[i].id=i;
            if( i>1&&a[i].v!=ai ) pdA=true;
            else ai=a[i].v;
        }
        if( !pdA )
        {
            int mi=1;
            for( int i=1;i<=n;i++ )
                mi=(mi*2)%mod;
            printf("%lld\n",mi);
            continue;
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
