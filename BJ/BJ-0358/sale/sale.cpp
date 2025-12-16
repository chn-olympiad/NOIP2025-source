#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=10005;
const int mod=998244353;
int C,T,n,m;
ll a[maxn],b[maxn];
ll q[maxn],ny[maxn],xq[maxn];
ll Pow(ll x,int p)
{
    ll anss=1;
    while(p)
    {
        if(p & 1)
        {
            anss*=x;
            anss%=mod;
        }
        x=x*x%mod;
        p>>=1;
    }
    return anss;
}
long long Cx(int m,int n)
{
    if(n<0)
        return 0;
    if(n==0)
        return 1;
    if(n>m)
        return 0;
    if(n==m)
        return 1;
    return (q[m]*ny[n]) %mod *ny[m-n]%mod;
}
ll ans;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    xq[0]=1;
    for(int i=1; i<maxn; ++i)
        xq[i]=(xq[i-1]<<1)%mod;
    q[1]=1;
    for(int i=2; i<maxn; ++i)
        q[i]=q[i-1]*i%mod;
    ny[maxn-1]=Pow(q[maxn-1],mod-2);
    for(int i=maxn-2;i>0;--i)
        ny[i]=ny[i+1]*(i+1)%mod;
    if(ny[1]!=1)
        printf("wrong!\n");
    scanf("%d%d",&C,&T);
    while(T--)
    {
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1; i<=n; ++i)
        {
            scanf("%lld",&a[i]);
            //a[i]=-a[i];
        }
        sort(a+1,a+n+1);
        for(int i=1; i<=n; ++i)
        {
            //a[i]=-a[i];
            b[i]=a[i]<<1;
            //printf("i=%d a=%d b=%d\n",i,a[i],b[i]);
        }
        a[0]=b[0]=0;
        for(int i=n; i>=1; --i)
        {
            int ad=upper_bound(b+0,b+n+1,a[i])-b;
            //printf("x=%d ad=%d\n",i,ad);
            int l=ad,r=ad;
            for(;l<i;++l)
            {
                while(a[l]+a[r]>=a[i] && r>=1)
                    --r;
                //printf("l=%d r=%d\n",l,r);
                if(a[l]+a[r]>=a[i])
                    break;
                ll now=Cx(n-l-1 , m-2-(n-i))*xq[r]%mod;
                //printf("m=%d n=%d i=%d\n",m,n,i);
                //printf("now=%d shang=%d xia=%d cx=%d xq=%d\n",now,m-2-(n-i),n-l-1,Cx(n-l-1 , m-2-(n-i)),xq[r]);
                ans=(ans+now)%mod;
            }
        }
        //printf("res=%d\n",ans);
        printf("%lld\n",(xq[n]+mod-ans)%mod);
    }

}
/*
0 1000
5 5
483903342 335678433 241951671 241951671 251607302


5 6
8196558 241521314 241521314 232319378 240515936
*/
