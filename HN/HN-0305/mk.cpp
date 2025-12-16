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
mt19937_64 rg(random_device{}());
int rd(int l,int r){return l+rg()%(r-l+1);}
ll rdl(ll l,ll r){return l+rg()%(r-l+1);}
int T,n,m,K,Q,a[N],b[N],d[N],f[N],bt;
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    int i,j,k,l,r,x,y,z;
    // freopen("candy.in","w",stdout);
    // n=rd(1,1<<rd(1,8)),m=rd(1,1<<rd(1,8));
    // printf("%d %d\n",n,m);
    // while(n--)printf("%d %d\n",rd(1,1<<rd(1,9)),rd(1,1<<rd(1,9)));
    // freopen("sale.in","w",stdout);
    // T=rd(1,100);
    // // T=20;
    // printf("-1 %d\n",T);
    // while(T--){
    //     n=rd(1,16);
    //     // n=5000;
    //     m=rd(1,n+n-1);
    //     printf("%d %d\n",n,m);
    //     for(x=1;x<=n;++x)printf("%d%c",rd(1,1<<rd(1,30))," \n"[x==n]);
    // }
    // freopen("tree.in","w",stdout);
    // T=rd(1,1000);
    // // T=10;
    // printf("%d\n",T);
    // while(T--){
    //     n=rd(1,32);
    //     // // n=8;
    //     printf("%d %d\n",n,n);
    //     for(x=2;x<=n;++x)printf("%d%c",rd(1,x-1)," \n"[x==n]);
    //     // n=8000,m=800;
    //     // printf("%d %d\n",n,m);
    //     // b[bt=1]=1,d[1]=0;
    //     // for(x=2;x<=n;++x){
    //     //     f[x]=b[rd(max(1,bt-5),bt)];
    //     //     d[x]=d[f[x]]+1;
    //     //     if(d[x]<m)b[++bt]=x;
    //     //     printf("%d ",f[x]);
    //     // }puts("");
    // }
    freopen("query.in","w",stdout);
    n=rd(1,100),T=rd(1,100);
    // n=50000,T=1024;
    printf("%d\n",n);
    for(x=1;x<=n;++x)printf("%d%c",rd(-1e5,1e5)," \n"[x==n]);
    printf("%d\n",T);
    while(T--){
        l=rd(1,n),r=rd(1,n);
        if(l>r)swap(l,r);
        printf("%d %d\n",l,r);
    }
    return 0;
}