#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
    int f=1,k=0;char c=getchar();
    while(c>'9'||c<'0')
    {
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        k=(k<<1)+(k<<3)+(c^48);
        c=getchar();
    }
    return f*k;
}
const int M=2e5+5;
int n,m,ans=0,c2[M];
struct candy{
    int a,w;
}c[M];
bool cmp(candy x,candy y)
{
    if(x.w==y.w)return x.a<y.a;
    return x.w<y.w;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++)
    {
        c[2*i-1].a=read();c2[i]=read();c[2*i].a=c[2*i-1].a+c2[i];
        c[2*i-1].w=1;c[2*i].w=2;
    }
    sort(c+1,c+2*n+1,cmp);
    for(int i=1;i<=n;i++)
    {
        if(c[i].a>c[n+1].a/2)break;
        ans++;m-=c[i].a;
    }
    ans+=2*(m/c[n+1].a);m-=(m/c[n+1].a)*c[n+1].a;
    for(int i=1;i<=n;i++)
    {
        if(c[i].a>c[n+1].a/2)break;
        if(m+c[i].a>c[n+1].a)
        {
            m=m+c[i].a-c[n+1].a;ans++;
        }
    }
    cout<<ans;
    return 0;
}
