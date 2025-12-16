#include<bits/stdc++.h>
namespace xcy{
const int MAXN=50005;
typedef long long ll;
typedef unsigned long long ull;
#define emb emplace_back
ll a[MAXN],s[MAXN],st[MAXN],res[MAXN],tr[MAXN<<2],h,t,n,m,i,j,k,l,r,x,y,v;ull ii,jj,ans;

inline void fr(ll &X){char C=getchar();ll A=1;X=0;while(!isdigit(C)&&C!='-')C=getchar();if(C=='-')A=-1,C=getchar();while(isdigit(C))X=X*10+C-'0',C=getchar();X*=A;}
inline void _fo(const ull X){if(!X)return;_fo(X/10);putchar(X%10+'0');}
inline void fo(ull X,char C=' '){if(!X)putchar('0');_fo(X);putchar(C);}
inline void cmax(ll &A,const ll &B){if(B>A)A=B;}
inline void mdf(ll N,ll L,ll R)
{
    if(v<=tr[N])return;if(x<=L&&R<=y){tr[N]=v;return;}
    ll M=L+R>>1;if(x<=M)mdf(N<<1,L,M);if(M<y)mdf(N<<1|1,M+1,R);
}
inline void work(ll N,ll L,ll R)
{
    if(L==R){cmax(res[L],tr[N]);return;}
    cmax(tr[N<<1],tr[N]);cmax(tr[N<<1|1],tr[N]);
    ll M=L+R>>1;work(N<<1,L,M);work(N<<1|1,M+1,R);
}
inline void solve(const ll L,const ll R)
{
    memset(res,0xc0,sizeof(res));
    memset(tr,0xc0,sizeof(tr));ans=0;
    h=1,t=0;for(i=1;i<=n;++i)
    {
        if(h<=t&&st[h]-i+1<L)++h;j=std::min(i+R-1,n);
        while(h<=t&&s[j]>=s[st[t]])--t;st[++t]=j;
        if((t-h+1)*20<R-i+1)for(j=h,x=i;j<=t;++j)
            y=st[j],v=s[y]-s[i-1],mdf(1,1,n);
        else for(j=i,k=h;j<=std::min(i+R-1,n);++j)
            {if(j>st[k])++k;cmax(res[j],s[st[k]]-s[i-1]);}
    }
    work(1,1,n);for(ii=1;ii<=n;++ii)jj=res[i],ans^=ii*jj;
    fo(ans,'\n');
}

int mian()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    fr(n);for(i=1;i<=n;++i)fr(a[i]),s[i]=s[i-1]+a[i];
    fr(m);while(m--)fr(l),fr(r),solve(l,r);
    return 0;
}}
int main(){return xcy::mian();}