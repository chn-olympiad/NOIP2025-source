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
cint N=10000;
cint mod=998244353;
int n,m;
int ans;
int a[N+1];
int C[N+1][N+1],sa[N+1][N+1],sb[N+1][N+1];
#define SA(x,y) (x<0||y<0||x>N||y>N?0:sa[x][y])
#define SB(x,y) (x<0||y<0||x>N||y>N?0:sb[x][y])
int pw[N+1];
void init()
{
    C[0][0]=1;
    for(int i=1;i<=N;++i)
    {
        C[i][0]=1;
        for(int j=1;j<=i;++j)
        {
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
        }
    }
    for(int i=0;i<=N;++i)
    {
        for(int j=0;j<=N;++j)
        {
            sa[i][j]=(1ll*SA(i-1,j-1)+SA(i,j-2)+mod-SA(i-1,j-3)+C[i][j])%mod;
            sb[i][j]=(1ll*SB(i-1,j-1)+SB(i-1,j+1)+mod-SB(i-2,j)+C[i][j])%mod;
        }
    }
    pw[0]=1;
    for(int i=1;i<=N;++i)pw[i]=(pw[i-1]<<1)%mod;
}
inline int calc(cint n,cint x,cint y)
{
    return (1ll*SA(x+n,y+n)-SA(x+n,y-n)-SB(x,y)+SB(x+n,y-n)+(mod<<1))%mod;
}
void solve()
{
    n=read();
    m=read();
    for(int i=1;i<=n;++i)
    {
        a[i]=read();
    }
    ++n;
    a[n]=0;
    ans=0;
    sort(a+1,a+n+1,[&](cint x,cint y){return x>y;});
    for(int i=1;i<=n;++i)
    {
        int p1=1,p2=1,c1=0,c2=0,c3=i-1;
        for(int j=i+1;j<=n;++j)
        {
            while(p2<i&&(a[p2]>a[i]+a[j]))++p2,++c2,--c3;
            while(p1<i&&(a[p1]>=(a[i]<<1)))++p1,++c1,--c2;
            if(m-c1-2<0)break;
            if(a[i]==a[j])continue;
            // printf("[%d,%d]:%d\n",i,j,1ll*(C[i-1][m-c1-2]-((a[i+1]>(a[i]+a[j])||m-c1-c2-2<0)?0:C[i-1-c2][m-c1-c2-2])+mod)*pw[max(0,n-j-1)]%mod);
            // printf("c1=%d,c2=%d,c3=%d\n",c1,c2,c3);
            ans=(ans+1ll*calc(c2,i-1-c2,m-2-c2-c1)*pw[max(0,n-j-1)])%mod;
        }
    }
    princh((pw[n-1]-ans+mod)%mod,'\n');
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    read();
    int T=read();
    while(T--)solve();
    return 0;
}