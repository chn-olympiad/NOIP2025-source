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
int T,n,m,K,Q,a[N],b[N],d[N],sz[N];
vt lk[20005];
int f[55][55][55],h[55][55];
void dfs(int x){
    int i,j,k,l;
    f[x][0][1]=0;
    for(int y:lk[x]){
        dfs(y);
        memset(h,-63,sizeof(h));
        for(i=0;i<=n;++i)
            for(j=0;j<=n;++j)
                if(f[x][i][j]>=0)
                for(k=0;k<=n;++k)
                for(l=0;l<=n;++l)
                if(f[y][k][l]>=0)        
                ckmx(h[max(i,k)][j+l],f[x][i][j]+f[y][k][l]);
        memcpy(f[x],h,sizeof(f[x]));
    }
    for(j=n;j;--j)
        for(i=0;i<=n;++i)
            if(f[x][i][j]>=0)
                ckmx(f[x][i+1][j-1],f[x][i][j]);
    for(i=0;i<=n;++i)
        for(j=0;j<=n;++j)
            if(f[x][i][j]>=0)f[x][i][j]+=i;
}
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.ans","w",stdout);
    int i,j,k,l,r,x,y,z;
    for(cin>>T;T--;){
        cin>>n>>m,K=0;
        for(x=1;x<=n;++x)sz[x]=1;
        for(x=2;x<=n;++x)cin>>k,d[x]=d[k]+1,lk[k].push_back(x);
        memset(f,-63,sizeof(f));
        dfs(1);
        for(i=r=0;i<=n;++i)r=max(r,f[1][i][0]);
        printf("%d\n",r);
        for(x=1;x<=n;++x)lk[x].clear();
    }
    return 0;
}