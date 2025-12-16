#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#include <cmath>


using namespace std;
typedef long long ll;
const int maxn=5000+10;
int C0,T;
int n;
int m;
ll a[maxn];
constexpr ll mod=998244353ll;
ll C[maxn][maxn];//C^{i}_{j}=C[i][j];
ll SC[maxn][maxn];//sum_{k=0}^{k<=i}C^{k}_{j}=SC[i][j];
//inline int gl(ll x)//the cnt of num which <
//{
//    return lower_bound(a+1,a+n+1,x)-a;
//}
ll ksm(ll a,ll b)
{
    ll r=1ll;
    a%=mod;
    while(b)
    {
        if(b&1)r=r*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return r;
}
ll sumc(ll c,ll m,ll x)
{
    ll lt=max(0ll,m-x-c);
    ll rt=min(c,m-c);
    if(lt>rt)return 0ll;
    if(lt==0)return SC[rt][c];
    return ((SC[rt][c]-SC[lt-1][c])%mod+mod)%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&C0,&T);
    for(int i=0;i<=5000;++i)
    {
        C[i][i]=1;
        C[0][i]=1;
    }
    for(int i=1;i<=5000;++i)
    {
        for(int j=i+1;j<=5000;++j)
        {
            C[i][j]=C[i-1][j-1]+C[i][j-1];
            C[i][j]%=mod;
        }
    }
    for(int j=0;j<=5000;++j)
    {
        SC[0][j]=C[0][j];
        for(int i=1;i<=5000;++i)
        {
            SC[i][j]=SC[i-1][j]+C[i][j];
            SC[i][j]%=mod;
        }
    }
//    for(int i=0;i<=10;++i)
//    {
//        for(int j=0;j<=10;++j)
//        {
//            printf("%lld ",C[i][j]);
//        }
//        printf("\n");
//    }
//    return 0;
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",&a[i]);
            a[i]*=2;
        }
        sort(a+1,a+n+1);
        ll ans=0ll;
        if(m==1)
        {
            printf("%lld\n",ksm(2ll,n));
            continue;
        }
        for(int i=1;i<=n;++i)
        {
            ll t=a[i]/2;
            for(int j=1;j<=n;++j)
            {
                if(a[j]<=t||j==i)continue;
                ll s=a[j];
                int id_hack=(lower_bound(a+1,a+n+1,s)-a)-1;
                if(id_hack>0&&a[id_hack]>=t&&a[id_hack]/2>=2*t-s)
                {
                    continue;
                }
                int c=n+1-(lower_bound(a+1,a+n+1,2*s)-a)+(2*s<=t)?(-1):(0);
                int k=max((int)(n+1-(lower_bound(a+1,a+n+1,max(s,t*4-2*s))-a))+((max(s,t*4-2*s)==s)?(-1):(0))+(max(s,t*4-2*s)<=t)?(-1):(0)-c,0);
                int x=max((int)(n+1-(lower_bound(a+1,a+n+1,s)-a))-1-(int)(n+1-(lower_bound(a+1,a+n+1,t*4-2*s)-a))-(((t*4-2*s)<=s)?(-1):(0))-(t*4-2*s<=t)?(-1):(0),0);
                int gu=max((int)(lower_bound(a+1,a+n+1,min(t,4*t-2*s))-a)-1,0);
                ans+=sumc(c,m-k-2,x)*ksm(2ll,gu)%mod;
                //printf("%d %d %d %d %d %d\n",i,j,c,k,x,gu);
                ans%=mod;
                //int C=
            }
        }
        printf("%lld\n",ksm(2ll,n)-ans);
    }
    return 0;
}
