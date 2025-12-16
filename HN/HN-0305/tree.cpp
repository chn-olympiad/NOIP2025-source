#include<bits/stdc++.h>
#define cln cerr<<"Line:   "<<__LINE__<<"   "
#define all(x) x.begin(),x.end()
#define pct __builtin_popcountll
#define ctz __builtin_ctzll
using namespace std;
using ll=long long;
using ul=unsigned long long;
using LL=__int128_t;
using vt=vector<int>;
const int N=(1<<20)+100,M=998244353;
void add(int &x,int y){if((x+=y)>=M)x-=M;}
void del(int &x,int y){if((x-=y)<0)x+=M;}
void add(int &x,ll y,int z){x=(y*z+x)%M;}
void del(int &x,ll y,int z){if((x-=y*z%M)<0)x+=M;}
template<typename T1,typename T2>
void ckmx(T1 &x,T2 y){if(x<y)x=y;}
template<typename T1,typename T2>
void ckmn(T1 &x,T2 y){if(x>y)x=y;}
int T,n,m,K,Q,a[N],b[N],d[N],f[N],fa[8009][805];
vt lk[20005],h[20005];
int F[8009][805],G[8009][805],sz[8009];
int s1[805],s2[805],dfn[8009],dlt;
void dfs(int x){
    dfn[x]=++dlt;
    for(int y:lk[x])dfs(y);
}
struct BIT{
    ll c[8009];
    void upd(int x,int k){
        int i;
        for(i=dfn[x];i<=n;i+=i&-i)c[i]+=k;
        for(i=dfn[x]+sz[x];i<=n;i+=i&-i)c[i]-=k;
    }
    int ask(int x){
        ll res=0;
        for(x=dfn[x];x;x-=x&-x)res+=c[x];
        return res;
    }
    void clear(){
        for(int x=0;x<=n+2;++x)c[x]=0;
    }
}B[805];
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i,j,k,l,r,x,y,z;
    d[1]=1;
    for(cin>>T;T--;){
        cin>>n>>z;
        for(x=1;x<=n;++x)sz[x]=1;
        for(x=2;x<=n;++x){
            cin>>f[x],d[x]=d[f[x]]+1;
            lk[f[x]].push_back(x);
            for(y=f[x];y;y=f[y])fa[x][d[y]]=y;
        }m=*max_element(d+1,d+n+1);
        dlt=0,dfs(1);
        for(x=n;x>1;--x)sz[f[x]]+=sz[x];
        for(x=1;x<=n;++x)h[d[x]].push_back(x);
        for(K=m;K;--K){
            r=min(m-K,K);
            for(int p:h[K]){
                for(i=1;i<=K;++i)s1[i]=0,s2[i]=i;
                for(int r:lk[p]){
                    for(i=1;i<=K;++i){
                        s2[i]+=G[r][i];
                        ckmx(s1[i],F[r][i+1]-G[r][i]);
                    }
                }
                for(i=1;i<=K;++i){
                    F[p][i]=s1[i]+s2[i];
                    B[i].upd(p,s2[i]);
                }
                for(i=1;i<=K;++i)G[p][i]=sz[p]*i;
            }
            for(i=1;i<=r;++i)
                for(int p:h[K+i])
                    ckmx(G[fa[p][K]][i],B[i].ask(f[p])+F[p][i+1]+(i-1)*i-G[p][i]);
            for(int p:h[K])
                for(i=1;i<=K;++i)
                    B[i].upd(p,-G[p][i]-i);
        }
        printf("%d\n",F[1][1]);
        for(x=1;x<=n;++x)
            for(i=0;i<=d[x]+1;++i)F[x][i]=G[x][i]=0;
        for(x=0;x<=m+2;++x)B[x].clear();
        for(x=0;x<=n+2;++x)lk[x].clear(),h[x].clear();
    }
    return 0;
}