#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define fir first
#define sec second
#define lowbit(x) ((x)&(-x))
const int N=2e5+10;
const int INF=1.14514e18;
const int mod=998244353;
int read()
{
    int w=1,s=0;
    char ch=getchar();
    while(ch<'0'||'9'<ch)
    {
        if(ch=='-') w=-1;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9')
    {
        s=s*10+ch-'0';
        ch=getchar();
    }
    return s*w;
}
int n,m,ans;
int mn=INF;
int x[N],y[N];
int calc(int lim)
{
    return ((m-lim)/mn)*2;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++)
    {
        x[i]=read(),y[i]=read();
        mn=min(x[i]+y[i],mn);
    }
    sort(x+1,x+1+n);
    x[n+1]=INF;
    int res=0;
    for(int i=0;i<=n;i++)
    {
        res+=x[i];
        if(res>m) break;
        ans=max(ans,i+calc(res));
    }
    cout<<ans<<"\n";
}

