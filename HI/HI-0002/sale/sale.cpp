#include <bits/stdc++.h>
#define _F(x,y,z) for(int x=y;x<=z;x++)
#define F_(x,y,z) for(int x=y;x>=z;x--)
#define TF(x,y,z) for(int x=head[y],z;x;x=nex[x])

using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef const int ci;   
typedef double dou;

ci maxn=2e6+10,p=998244353;// 记得计算内存
int n,m;
ll a[maxn],mi[maxn],frac[maxn],inv[maxn],ans;
ll ksm(ll x,ll y)
{
    ll res=1;
    while(y)
    {
        if(y&1) res=res*x%p;
        x=x*x%p;
        y>>=1;
    }
    return res;
}
ll C(ll x,ll y)
{
    if(x<y)return 0;
    if(y<0) return 0;
    return frac[x]*inv[y]%p*inv[x-y]%p;
}
void work()
{
    scanf("%d%d",&n,&m);
    _F(i,1,n)
        scanf("%lld",&a[i]);
    ans=0;
    sort(a+1,a+1+n);
    _F(i,1,n)
    {
        int r=0;
        _F(j,i+1,n)
        {
            while(r<i&&a[r]+a[i]<a[j])r++;
            if(a[j]>=2*a[i]) break;
            if(r==0) continue;
            int x=n-i+1,y=n-j+1;
            _F(k,max(m-x,0),y-1)
            {
                if(m-1-k-y<0) break;
                ans=(ans+C(y-1,k)*C(x-y-1,m-1-k-y)%p*mi[r-1]%p)%p;
                // printf("%lld %lld %lld\n",C(y-1,k),C(x-y-1,m-1-k-y),mi[r-1]);
            }
            // printf("%lld %lld %lld %lld\n",ans,x,y,r);
        }
    }
    printf("%lld\n",((mi[n]-ans)%p+p)%p);
}
int main()//记得检查freopen
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int t,c;
    frac[0]=1;mi[0]=1;
    _F(i,1,maxn-10)
        mi[i]=mi[i-1]*2%p,frac[i]=frac[i-1]*i%p;
    inv[maxn-10]=ksm(frac[maxn-10],p-2);
    F_(i,maxn-10-1,0)
        inv[i]=inv[i+1]*(i+1)%p;
    // _F(i,1,114)
        // printf("%lld\n",frac[maxn-10]);
    scanf("%d%d",&c,&t);
    while(t--)
        work();
    return 0;
}
//果断一点，相信自己，你就是对的