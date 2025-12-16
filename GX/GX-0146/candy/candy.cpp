#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=100010;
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
    int x,y,w;
}a[N];
int n,m,ans;
bool cmp( can x,can y )
{
    return x.w<y.w;
}
bool cmpx( can x,can y )
{
    return x.x<y.x;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=rd(),m=rd();
    for( int i=1;i<=n;i++ )
        a[i].x=rd(),a[i].y=rd(),a[i].w=a[i].x+a[i].y;
    sort(a+1,a+n+1,cmp);
    int wi=a[1].w,fi;
    sort(a+1,a+n+1,cmpx);
    for( int i=1;i<=n;i++ )
        if( m-a[i].x>=0&&a[i].x*2<=wi ) ans++,m-=a[i].x;
        else { fi=i; break; }
    int m2=m,ans2=ans-1;
    ans2+=((m2+a[fi-1].x)/wi)*2; m2=(m2+a[fi-1].x)%wi;
    ans+=(m/wi)*2,m%=wi;
    for( int i=fi;i<=n;i++ )
        if( m-a[i].x>=0 ) ans++,m-=a[i].x;
        else break;
    for( int i=fi-1;i<=n;i++ )
        if( m2-a[i].x>=0 ) ans2++,m2-=a[i].x;
        else break;
    printf("%lld",max(ans,ans2));
    return 0;
}
