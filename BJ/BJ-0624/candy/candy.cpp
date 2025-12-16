#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;//记得改
const int mod=998244353;
const int INF=1000000000;
int n,m,ans;
struct node{int x,y;}u[maxn];
inline int read()
{
    int k=1,f=0;
    char ch=getchar();
    while(ch>'9' || ch<'0')
    {
        if(ch=='-') k=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')
    {
        f=(f<<3)+(f<<1)+(ch^48);
        ch=getchar();
    }
    return k*f;
}
void write(int x)
{
    if(x<0) putchar('-'),x=-x;
    if(x<10) putchar((char)(x^48));
    else write(x/10),putchar((char)((x%10)^48));
}
bool cmp1(node x,node y)
{
    return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y)
{
    return x.x<y.x;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++)
    {
        u[i].x=read();
        u[i].y=read();
    }
    sort(u+1,u+n+1,cmp1);
    int x=u[1].x+u[1].y;
    //ans=(m/(u[1].x+u[1].y))*2;
    //m=m%(u[1].x+u[1].y);
    sort(u+1,u+n+1,cmp2);
    int s=0;
    for(int i=0;i<=n;i++)
    {
        s+=u[i].x;
        if(s>m) break;
        ans=max(ans,i+(m-s)/x*2);
    }
    write(ans);
    return 0;
}
