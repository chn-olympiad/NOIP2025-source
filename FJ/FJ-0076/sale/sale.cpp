#include<bits/stdc++.h>
namespace xcy{
const int MAXN=5005;
typedef long long ll;
const ll MOD=998244353;
ll C[MAXN][MAXN],p2[MAXN],a[MAXN],res[MAXN],nm,t,n,m,i,j,k,l,x,y,ans;

inline void fr(ll &X){char C=getchar();ll A=1;X=0;while(!isdigit(C)&&C!='-')C=getchar();if(C=='-')A=-1,C=getchar();while(isdigit(C))X=X*10+C-'0',C=getchar();X*=A;}
inline void _fo(const ll X){if(!X)return;_fo(X/10);putchar(X%10+'0');}
inline void fo(ll X,char C=' '){if(!X)putchar('0');if(X<0)putchar('-'),X=-X;_fo(X);putchar(C);}

int mian()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(i=C[0][0]=1;i<=5000;++i)for(j=C[i][0]=1;j<=i;++j)
        C[i][j]=(C[i-1][j]+C[i-1][j-1])%MOD;
    for(i=p2[0]=1;i<=5000;++i)p2[i]=p2[i-1]*2%MOD;
    fr(t);fr(t);while(t--){fr(n),fr(m);ans=p2[n];
    for(i=0;i<=n;++i)res[i]=0;
    for(i=1;i<=n;++i)fr(a[i]),a[i]*=2;std::sort(a+1,a+n+1);
    for(i=1;i<=n;++i)for(j=i+1,y=0;j<=n&&a[j]<2*a[i];++j)
        if(a[i]!=a[j]){while(a[i]+a[y+1]<a[j])++y;
            k=m-2-n+j;if(k>=0&&k<=n)res[y]+=C[n-i-1][k];}
    for(i=0;i<=n;++i)ans+=MOD-res[i]%MOD*p2[i]%MOD;
    fo(ans%MOD,'\n');
    }return 0;
}}
int main(){return xcy::mian();}