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
int T,n,m,K,Q,a[N],b[N],f[N];
void dfs(int x){
    if(x>n){
        int i,j,k,l,r,x,y,z;
        for(x=1;x<=n;++x)b[x]=(1<<30)-1;
        for(x=1;x<=n;++x){
            for(y=x;y;y=f[y])
                if((b[y]>>a[x])&1)b[y]^=1<<a[x];
        }
        for(x=1,r=0;x<=n;++x)r+=ctz(b[x]);
        K=max(K,r);return;
    }
    for(a[x]=0;a[x]<=n;++a[x])dfs(x+1);
}
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.ans","w",stdout);
    int i,j,k,l,r,x,y,z;
    for(cin>>T;T--;){
        cin>>n>>m,K=0;
        for(x=2;x<=n;++x)cin>>f[x];
        dfs(1);printf("%d\n",K);
    }
    return 0;
}