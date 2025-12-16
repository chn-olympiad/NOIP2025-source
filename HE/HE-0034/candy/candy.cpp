#include<bits/stdc++.h>
#define tab putchar(' ')
#define enter putchar('\n')
#define int long long 
using namespace std;
int read()
{
    int f=0,x=0,ch=getchar_unlocked();
    for(;ch>'9'||ch<'0';f=ch=='-',ch=getchar_unlocked());
    for(;ch>='0'&&ch<='9';ch=getchar_unlocked()) x=(x<<3)+(x<<1)+(ch^48);
    return f ? -x : x;
}
void write(int x)
{
    if(x<0) x=-x,putchar_unlocked('-');
    if(x>9) write(x/10);
    putchar_unlocked(x%10+'0');
    return ;
}
int n,m,ans,minid;
int minx;
int mincost=2e9+5;
struct node{
    int x,y,sum,id;
}a[100005];
bool cmp(node x,node y)
{
    return x.x<y.x;
}
signed main()
{
    // freopen("1.in","r",stdin);
    // freopen("1.out","w",stdout);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++)
    {
        a[i].x=read();
        a[i].y=read();
        a[i].id=i;
        a[i].sum=a[i].x+a[i].y;
        if(mincost>a[i].sum)
        {
            mincost=a[i].sum;
            minid=a[i].id;
            minx=a[i].x;
        }
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++)
    {
        if(a[i].x*2>mincost||a[i].x>m) break;
        if(a[i].id==minid) continue;
        m-=a[i].x;ans++;
    }
    ans+=m/mincost*2;
    m-=m/mincost*mincost;
    if(m>minx) ans++;
    write(ans),enter;
    return 0;
}
//!noip@Nov29,2025:dream
