#include<bits/stdc++.h>
#define int long long
using namespace std;
int x,f;
char ch;
int read()
{
    x=0;f=1;
    ch=getchar();
    while(ch>'9'||ch<'0')
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int n,m,misu=1145141919810,mib,ans=0;
bitset<114514>zt;
struct cand
{
    int x;
    int y;
}c[114514];
bool cmp(cand aa,cand bb)
{
    return aa.x<bb.x;
}
int glouqu[114514];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++)
    {
        c[i].x=read();
        c[i].y=read();  
    }
    sort(c+1,c+n+1,cmp);
    for(int i=1;i<=n;i++)
    {
        if(c[i].x+c[i].y<misu)
        {
            mib=i;
            misu=c[i].x+c[i].y;
        }
    }
    for(int i=1;i<mib;i++)
    {
        if(c[i].x>c[mib].y)
        {
            break;
        }
        if(m>=c[i].x)
        {
            m-=c[i].x;
            ans++;
            zt[i]=1;
        }
        else
        {
            break;
        }
    }
    ans+=(m/misu)*2;
    m%=misu;
    for(int i=1;i<=n;i++)
    {
        if(zt[i])glouqu[i]=c[i].y;
        else glouqu[i]=c[i].x;
    }
    sort(glouqu+1,glouqu+n+1);
    for(int i=1;i<=n;i++)
    {
        if(m<glouqu[i])break;
        else
        {
            ans++;
            m-=glouqu[i];
        }
    }
    cout<<ans;
    return 0;
}