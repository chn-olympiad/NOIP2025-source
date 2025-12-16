#include<bits/stdc++.h>
using namespace std;

const int N=8010;
inline int rd()
{
    int x=0,f=1;
    char c=getchar();
    while( !isdigit(c) ) f=c=='-'?-1:1,c=getchar();
    while( isdigit(c) ) x=x*10+c-'0',c=getchar();
    return x*f;
}
struct poi
{
    int fa,d,w,id;
}a[N];
int T,de[N];
bool cmp( poi x,poi y )
{
    return x.d>y.d;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=rd();
    while( T-- )
    {
        int n=rd(),m=rd(),ans=0;
        for( int i=1;i<=n;i++ )
            a[i].id=i,a[i].w=0,a[i].d=0,a[i].fa=0;
        for( int i=2;i<=n;i++ )
        {
            a[i].fa=rd();
            a[i].d=a[a[i].fa].d+1,a[i].id=i;
        }
        sort(a+1,a+n+1,cmp);
        for( int i=1;i<=n;i++ ) de[a[i].id]=i;
        int fa_now=a[1].fa,d_now=a[1].d,g=1;
        for( int i=2;i<=n;i++ )
        {
            if( a[i].fa!=fa_now )
                fa_now=a[i].fa,g=0;
            if( a[i].d!=d_now ) d_now=a[i].d,g=0;
            if( a[i].w==0 ) a[i].w=g,g++;
            a[de[a[i].fa]].w=max(a[de[a[i].fa]].w,a[i].w+1);
        }
        m=a[1].d;
        for( int i=1;i<=n;i++ )
        {
            if( a[i].d==m )
            {
                if( a[i].w==0 ) ans++;
            }
            else ans+=a[i].w+1;
        }
        printf("%d\n",ans);
    }
    return 0;
}
