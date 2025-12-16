#include<bits/stdc++.h>
#define maxn 2000006
#define int long long
#define mod 998244353
#define pii std::pair<int,int>
#define fi first
#define sc second
int T,n,m,a[maxn],pw[maxn],ans,fac[maxn],inv[maxn];
int p[maxn],q[maxn],cntp,cntq;
pii c[maxn];
inline bool cmp(pii&x,pii&y){return x.fi == y.fi?x.sc<y.sc:x.fi>y.fi;}
inline int read()
{
    int x = 0,f = 1;char ch = getchar();
    while(ch<'0'||ch>'9')f = ch == '-'?-f:f,ch = getchar();
    while(ch>='0'&&ch<='9')x = (x<<3)+(x<<1)+(ch^'0'),ch = getchar();
    return x*f;
}
inline void write(int x)
{
    if(x<0)putchar('-'),x = -x;
    static char sta[30];int top = 0;
    do sta[top++] = x%10,x/=10;while(x);
    while(top)putchar(sta[--top]^'0');
    putchar('\n');
}
inline void add(int&x,int y){x+=y;if(x>=mod)x-=mod;}
inline int C(int n,int m){if(n>m)return 0;return fac[m]*inv[n]%mod*inv[m-n]%mod;}
inline void solve(int x)
{
    cntp = cntq = 0;
    for(int i = x+1;i<=n;++i)
        if(c[i].fi>(c[x].fi>>1))
            p[++cntp] = c[i].sc;
        else q[++cntq] = c[i].sc;
    q[cntq+1] = 0;
    int i = 1,j = cntq+1,sum;
    //printf("%d\n",c[x].sc);
    //for(int i = 1;i<=cntp;++i)printf("%d ",p[i]);putchar('\n');
    //for(int i = 1;i<=cntq;++i)printf("%d ",q[i]);putchar('\n');
    while(i<=cntp)
    {
        while(j>1&&a[q[j-1]]+a[p[i]]<c[x].fi)--j;
        (sum = (a[q[j]]+a[p[i]]<c[x].fi)*pw[cntq-j+1])%=mod;
        //printf("%d %d %d %d\n",i,sum,m-x-1,i-1+x-1);
        (sum*=C(m-x-1,i-1+x-1))%=mod;
        //printf("%d %d***\n",i,sum);
        add(ans,sum),++i;
    }
}
inline int qpow(int a,int x)
{
    int ret = 1;
    while(x)
    {
        if(x&1)(ret*=a)%=mod;
        x>>=1,(a*=a)%=mod;
    }
    return ret;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(),T = read();
    while(T--)
    {
        n = read(),m = read(),ans = 0;
        for(int i = 1;i<=n;++i)
            a[i] = read(),c[i] = pii(a[i],i);
        //for(int i = 1;i<=n;++i)printf("%d ",a[i]);putchar('\n');
        if(m == 1){write(qpow(2,n));continue;}
        pw[0] = fac[0] = 1;
        for(int i = 1;i<=n;++i)pw[i] = (pw[i-1]<<1)%mod;
        for(int i = 1;i<=n;++i)fac[i] = fac[i-1]*i%mod;
        inv[n] = qpow(fac[n],mod-2);
        for(int i = n;i>=1;--i)inv[i-1] = inv[i]*i%mod;
        //for(int i = 1;i<=n;++i)printf("%d ",fac[i]);putchar('\n');
        //for(int i = 1;i<=n;++i)printf("%d ",inv[i]);putchar('\n');
        std::sort(c+1,c+1+n,cmp);
        for(int i = 1;i<=n&&i<m;++i)solve(i);
        ans = (mod-ans+qpow(2,n))%mod;
        write(ans);
    }
    return 0;
}
//diff sale.out sale.ans
