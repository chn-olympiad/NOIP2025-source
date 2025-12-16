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
void print(cll x)
{
    if(x<0)
    {
        putchar('-');
        print(-x);
        return;
    }
    if(x<=9)
    {
        putchar(x+'0');
        return;
    }
    print(x/10);
    putchar(x%10+'0');
}
void princh(cll x,const char ch)
{
    print(x);
    putchar(ch);
}
cint N=1e5;
cint inf=2e9;
int n,a[N+1],b[N+1];
int mn=inf;
ll m,ans,res;
int p;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    for(int i=1;i<=n;++i)
    {
        a[i]=read();
        b[i]=read();
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    for(p=1;p<=n;++p)
    {
        if(p==n||a[p]+a[p+1]>mn)break;
        if(a[p]<=m)
        {
            m-=a[p];
            ++ans;
        }
    }
    res=ans;
    if(p<=n&&a[p]<=m)
    {
        ans=max(m/mn*2,(m-a[p])/mn*2+1)+res;
    }
    else
    {
        ans=m/mn*2+res;
    }
    print(ans);
    return 0;
}