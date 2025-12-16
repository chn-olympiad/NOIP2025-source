#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
inline int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
        x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return x*f;
}
void write(int x)
{
    if(x<0)
        putchar('-'),x=-x;
    if(x>9)
        write(x/10);
    putchar('0'+x%10);
}
const int N=5005,mod=998244353;
int t,s,a[N],C[N][N],ans;
int qpow(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y&1)
            res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
void init()
{
    for(int i=0;i<=5000;i++)
    {
        C[i][0]=1;C[i][i]=1;
        for(int j=1;j<i;j++)
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    }
}
void add(int &x,int y)
{
    x=(x+y)%mod;
}
int ccount(int x)
{
    return (upper_bound(a+1,a+t+1,x/2.000)-a);
}
int qu(int x,int y)
{
    if(x<0||y<0||x<y)
        return 0;
    return C[x][y];
}
bool calc(int n,int m,int x)
{
    int cnt=ccount(a[x]),big=t-x;
 //   cout<<"YY"<<n<<' '<<m<<' '<<x<<" "<<cnt<<' '<<big<<endl;
    if(big<m||t-cnt+1<n+m-1)
        return 0;
    for(int i=min(x-1,t-(n-1));i>=cnt;i--)
    {
        int cc=lower_bound(a+1,a+t+1,a[x]-a[i])-a-1;
      //  cout<<"F"<<a[x]-a[i]<<' '<<a[cc]<<endl;
        add(ans,mod-cc*qu(t-x,m)%mod*qu(x-i-1,n-2-t+x+m)%mod);
       // cout<<"TT"<<i<<' '<<cc<<' '<<ans<<' '<<n-1-t+x+m<<endl;
    }
    return 1;
}
bool only(int n,int m,int x)
{
    int lm=ccount(a[x]),rm=lower_bound(a+1,a+t+1,a[x])-a-1;
    //cout<<"YY"<<n<<' '<<m<<' '<<x<<" "<<lm<<' '<<rm<<endl;
    if(lm>rm||t-x-m>=n)
        return 0;
    for(int i=min(rm,t-m-n);i>=lm;i--)
    {
        add(ans,mod-qu(t-x,m)*qu(x-i-1,n-t+x+m-1)%mod);
       // cout<<"TgggggT"<<n<<' '<<m<<' '<<x<<' '<<i<<" "<<ans<<endl;
    }
    return 1;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    int cs=read(),dd=read();
    while(dd--)
    {
        t=read(),s=read();
        for(int i=1;i<=t;i++)
            a[i]=read();
        sort(a+1,a+t+1);
        ans=qpow(2,t);
      //  cout<<ans<<endl;
        for(int m=0,n=s;n>=2;m++,n-=2)
        {
            if(n>t)
                continue;
            for(int i=t-m;i;i--)
            if(!calc(n,m,i))
                break;
        }//cout<<ans<<endl;
        for(int m=0,n=s-1;n>=1;m++,n-=2)
        {
            if(n>t)
                continue;
            for(int i=t-m;i>=1;i--)
                if(!only(n,m,i))
                    break;
        }
        write(ans);puts("");
    }
    return 0;
}
