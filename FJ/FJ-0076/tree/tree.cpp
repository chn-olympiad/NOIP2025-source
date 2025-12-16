#include<bits/stdc++.h>
namespace xcy{
const int MAXN=8005;
typedef int ll;
#define emb emplace_back
ll fa[MAXN],f[125][125][125],siz[MAXN],nm,t,n,m,i,j,k,l,x,y,ans;
std::vector<ll>ed[MAXN];

inline void fr(ll &X){char C=getchar();ll A=1;X=0;while(!isdigit(C)&&C!='-')C=getchar();if(C=='-')A=-1,C=getchar();while(isdigit(C))X=X*10+C-'0',C=getchar();X*=A;}
inline void _fo(const ll X){if(!X)return;_fo(X/10);putchar(X%10+'0');}
inline void fo(ll X,char C=' '){if(!X)putchar('0');if(X<0)putchar('-'),X=-X;_fo(X);putchar(C);}
inline void cmax(ll &A,const ll &B){if(B>A)A=B;}
inline void dfs(ll N)
{
    ll G[125][125];f[N][0][0]=0;siz[N]=0;for(auto V:ed[N])
    {
        dfs(V);memset(G,0xc0,sizeof(G));
        for(ll I=0;I<=siz[N];++I)for(ll J=0;I+J<=siz[N];++J)
            for(ll K=0;K<=siz[V];++K)for(ll L=0;K+L<=siz[V];++L)
                cmax(G[std::max(I,K)][J+L],f[N][I][J]+f[V][K][L]);
        memcpy(f[N],G,sizeof(G));siz[N]+=siz[V];
    }
    for(ll I=0;I<=siz[N];++I)for(ll J=siz[N]-I;~J;--J)
        cmax(f[N][I][J+1],f[N][I][J]);++siz[N];
    for(ll I=0;I<siz[N];++I)for(ll J=siz[N]-I;J;--J)
        cmax(f[N][I+1][J-1],f[N][I][J]);
    for(ll I=0;I<=siz[N];++I)for(ll J=0;I+J<=siz[N];++J)f[N][I][J]+=I;
}

int mian()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    fr(t);while(t--){fr(n),fr(m);for(i=1;i<=n;++i)ed[i].clear();
    for(i=2;i<=n;++i)fr(fa[i]),ed[fa[i]].emb(i);
    memset(f,0xc0,sizeof(f));dfs(1);
    ans=0;for(i=1;i<=n;++i)cmax(ans,f[1][i][0]);fo(ans,'\n');
    }return 0;
}}
int main(){return xcy::mian();}