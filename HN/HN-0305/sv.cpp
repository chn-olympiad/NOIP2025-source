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
int T,n,m,K,Q,a[N],b[N],d[N],sz[N];
vt lk[N];
int F[8009][1666];
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i,j,k,l,r,x,y,z;
    for(cin>>T;T--;){
        cin>>n>>m,K=0;
        for(x=1;x<=n;++x)sz[x]=1;
        for(x=2;x<=n;++x)cin>>k,d[x]=d[k]+1,lk[k].push_back(x);
        for(x=n;x>1;--x)sz[f[x]]+=sz[x];
        for(x=n;x;--x){
            for(i=0;i<=d[x];++i)F[x][i]=0;
        }
        printf("%d\n",F[1][0]);
        for(x=1;x<=n;++x)lk[x].clear();
    }
    return 0;
}