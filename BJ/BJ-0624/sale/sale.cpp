#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;//记得改
const int mod=998244353;
const int INF=1000000000;
int c,t,n,m;
int a[maxn];
int fac[maxn],inv[maxn];
int po2[maxn],s2[maxn];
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
inline int qpow(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y&1) res=res*x%mod;
        y>>=1,x=x*x%mod;
    }
    return res;
}
inline int C(int x,int y)
{
    if(y>x || y<0) return 0;
    return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    po2[0]=1,s2[0]=1;
    for(int i=1;i<=10000;i++)
        po2[i]=po2[i-1]*2%mod,s2[i]=(s2[i-1]+po2[i])%mod;
    //cout<<po2[1]<<"\n";
    fac[0]=1;
    for(int i=1;i<=10000;i++)
        fac[i]=fac[i-1]*i%mod;
    inv[10000]=qpow(fac[10000],mod-2);
    for(int i=9999;i>=0;i--)
        inv[i]=inv[i+1]*(i+1)%mod;
    c=read(),t=read();
    while(t--)
    {
        //正难则反!!!
        int ans=0;
        n=read(),m=read();
        for(int i=1;i<=n;i++)
            a[i]=read();
        sort(a+1,a+n+1,greater<int>());
        for(int i=1;i<=n;i++)//i是第一个放不进去的2
        {
            int l=i,r=n;
            while(l<r)
            {
                int mid=(l+r+1)/2;
                if(a[mid]*2>a[i]) l=mid;
                else r=mid-1;
            }
            //cout<<l<<"\n";
            if(l==i) continue;
            int lll=i,rrr=n;
            while(lll<rrr)
            {
                int mid=(lll+rrr+1)/2;
                if(a[mid]==a[i]) lll=mid;
                else rrr=mid-1;
            }
            //cout<<i<<" "<<lll+1<<" "<<l<<"\n";
            for(int j=lll+1;j<=l;j++)//j为最后一个有可能超过i的
            {
                int x=j-i-1;
                int y=i-1;
                //cout<<x<<" "<<y<<"\n";
                if(y>m-2 || x+2*y<m-2) continue;
                int xx=C(j-2,m-2-y);
                int ll=l+1,rr=n;
                while(ll<rr)
                {
                    int mid=(ll+rr)/2;
                    if(a[mid]+a[j]>=a[i]) ll=mid+1;
                    else rr=mid;
                }
                if(ll>n || a[ll]+a[j]>=a[i]) ans=(ans+xx%mod)%mod;
                else ans=(ans+xx*(s2[n-ll]+1)%mod)%mod/*,cout<<n-ll<<"qwq"*/;
                //cout<<"---"<<i<<" "<<j<<" "<<ans<<"\n";
            }
            //cout<<i<<" "<<ans<<"\n";
        }
        cout<<((po2[n]-ans)%mod+mod)%mod<<"\n";
    }
    return 0;
}
/*
0 1
5 2
16 10 4 5 8
695555604 386918294 174622351 212295943 347777802
*/
