#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=0x3f3f3f3f;
const int mod=998244353;
const int N=201100;

#define ckmax(x,y) ( x=max(x,y) )

int read()
{
    int f=1,x=0; char ch=getchar();
    while(!isdigit(ch)) { if(ch=='-') f=-1; ch=getchar(); }
    while(isdigit(ch))  { x=x*10+ch-'0';    ch=getchar(); }
    return f*x;
}

struct node
{
    int val,cst;
    bool operator < (const node &t)const
    {
        if(val*t.cst!=cst*t.val)
          return val*t.cst>cst*t.val;
        return val>t.val;
    }
}p[N];
int n,m,a[N];
int dp[N];

int fastpow(int x,int k)
{
    x%=mod;
    int tmp=1;
    while(k)
    {
        if(k&1) tmp=(tmp*x)%mod;
        x=(x*x)%mod; k>>=1;
    }
    return tmp;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int cQ=read(),tQ=read();
    while(tQ--)
    {
        n=read(),m=read(); int ans=0;
        for(int i=1;i<=n;i++) a[i]=read();
        bool flag=true;
        for(int i=2;i<=n;i++) flag&=(a[i]==a[i-1]);
        if(flag)
        {
            printf("%lld\n",fastpow(2,n)%mod);
            continue;
        }
        for(int k=0;k<(1<<n);k++)
        {
            for(int i=1;i<=n;i++)
            {
                p[i].val=a[i];
                if(k&(1<<i-1)) p[i].cst=2;
                else p[i].cst=1;
            }
            memset(dp,0,sizeof(dp));
            for(int i=1;i<=n;i++)
             for(int j=m;j>=p[i].cst;j--)
               ckmax(dp[j],dp[j-p[i].cst]+p[i].val);
            sort(p+1,p+n+1);
            int sum=0,tot=m;
            for(int i=1;i<=n;i++)
            {
                if(tot<p[i].cst) continue;
                sum+=p[i].val;
                tot-=p[i].cst;
            }
            if(sum==dp[m]) ans++,ans%=mod;
        }
        printf("%lld\n",ans%mod);
    }
    return 0;
}
