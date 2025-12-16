#include<bits/stdc++.h>
namespace xcy{
const int MAXN=100005;
typedef long long ll;
ll x[MAXN],y[MAXN],id[MAXN],nm,n,m,i,j,k,l,res,ans;

inline void fr(ll &X){char C=getchar();ll A=1;X=0;while(!isdigit(C)&&C!='-')C=getchar();if(C=='-')A=-1,C=getchar();while(isdigit(C))X=X*10+C-'0',C=getchar();X*=A;}
inline void _fo(const ll X){if(!X)return;_fo(X/10);putchar(X%10+'0');}
inline void fo(ll X,char C=' '){if(!X)putchar('0');if(X<0)putchar('-'),X=-X;_fo(X);putchar(C);}

int mian()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    fr(n),fr(m);nm=0x3f3f3f3f3f3f3f3f;
    for(i=1;i<=n;++i)id[i]=i,fr(x[i]),fr(y[i]),nm=std::min(nm,x[i]+y[i]);
    std::sort(id+1,id+n+1,[&](ll A,ll B){return x[A]<x[B];});
    k=m;for(i=1;i+1<=n;i+=2){j=x[id[i]]+x[id[i+1]];
        if(j<nm&&j<=k)k-=j,res+=2;else break;}
    res+=k/nm*2,k%=nm;ans=res;
    res=1,k=m-x[id[1]];if(k<0)goto nxt;
    for(i=2;i+1<=n;i+=2){j=x[id[i]]+x[id[i+1]];
        if(j<nm&&j<=k)k-=j,res+=2;else break;}
    res+=k/nm*2,k%=nm;ans=std::max(ans,res);
    nxt:{}fo(ans,'\n');return 0;
}}
int main(){return xcy::mian();}