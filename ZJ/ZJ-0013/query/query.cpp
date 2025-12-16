#include<bits/stdc++.h>
#define cint const int
#define uint unsigned int
#define cuint const unsigned int
#define ll long long
#define cll const long long
#define ull unsigned long long
#define cull const unsigned long long
using namespace std;
ll read()
{
    ll x=0;
    char ch=getchar();
    int zf=1;
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')zf=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch-'0');
        ch=getchar();
    }
    return x*zf;
}
void print(cull x)
{
    if(x<=9)
    {
        putchar(x+'0');
        return;
    }
    print(x/10);
    putchar(x%10+'0');
}
void princh(cull x,const char ch)
{
    print(x);
    putchar(ch);
}
cint N=5e4,LGN=17;
cll inf=1e18;
int n,q;
int a[N+1];
ll s[N+1];
struct Spare_Table{
    ll st[LGN+1][N+1];
    void init()
    {
        for(int k=0;k<=__lg(n);++k)
        {
            for(int i=1;i<=n;++i)st[k][i]=-inf;
        }
    }
    void update(cint l,cint r,cll x)
    {
        cint p=__lg(r-l+1);
        st[p][l]=max(st[p][l],x);
        st[p][r-(1<<p)+1]=max(st[p][r-(1<<p)+1],x);
    }
    void solve()
    {
        for(int k=__lg(n);k>=1;--k)
        {
            for(int i=1;i<=n-(1<<k)+1;++i)
            {
                st[k-1][i]=max(st[k-1][i],st[k][i]);
                st[k-1][i+(1<<k-1)]=max(st[k-1][i+(1<<k-1)],st[k][i]);
            }
        }
    }
}ST;
ull ans;
void query(cint L,cint R)
{
    ST.init();
    for(int i=1;i<=n;++i)
    {
        for(int j=i+L-1;j<=min(n,i+R-1);++j)
        {
            ST.update(i,j,s[j]-s[i-1]);
        }
    }
    ST.solve();
    ans=0;
    for(ull i=1;i<=n;++i)
    {
        ull res=ST.st[0][i];
        ans^=i*res;
    }
    princh(ans,'\n');
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;++i)
    {
        a[i]=read();
        s[i]=s[i-1]+a[i];
    }
    q=read();
    while(q--)
    {
        cint L=read(),R=read();
        query(L,R);
    }
    return 0;
}