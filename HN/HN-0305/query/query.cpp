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
int T,n,m,K,Q,L,R,q[N],p[N];
ll a[N],b[N],A[N],h[16][16][50005];
void sol(int L,int R){
    // cln<<L<<" "<<R<<endl;
    // assert(L!=0);
    int i,j,k,l,r,x,y,z;
    l=1,r=0;
    for(x=L;x<=n;++x){
        while(l<=r&&a[q[r]]>a[x-L])--r;q[++r]=x-L;
        while(l<=r&&q[l]<x-R)++l;p[x]=q[l];
        // cln<<L<<" "<<R<<" "<<p[x]<<endl;
    }
    l=1,r=0;
    for(x=n;x;--x){
        if(x>=L){
            while(l<=r&&a[q[r]]-a[p[q[r]]]<=a[x]-a[p[x]])--r;
            q[++r]=x;
        }while(l<=r&&p[q[l]]>=x)++l;
        ckmx(b[x],a[q[l]]-a[p[q[l]]]);
    }
    l=1,r=0;
    for(x=L;x<=n;++x){
        while(l<=r&&A[q[r]]>A[x-L])--r;q[++r]=x-L;
        while(l<=r&&q[l]<x-R)++l;p[x]=q[l];
        // assert(p[x]!=x);
    }
    l=1,r=0;
    for(x=n;x;--x){
        if(x>=L){
            while(l<=r&&A[q[r]]-A[p[q[r]]]<=A[x]-A[p[x]])--r;
            q[++r]=x;
        }while(l<=r&&p[q[l]]>=x)++l;
        ckmx(b[n-x+1],A[q[l]]-A[p[q[l]]]);
    }

}
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int i,j,k,l,r,x,y,z;
    cin>>n;
    for(x=1;x<=n;++x)cin>>a[x],A[n-x+1]=a[x],a[x]+=a[x-1];
    for(x=1;x<=n;++x)A[x]+=A[x-1];
    for(l=r=1,k=0;r<=n;l<<=1,r=r+r+1,++k){
        for(x=1;x<=n;++x)b[x]=-1e18;
        sol(l,r);
        for(x=1;x<=n;++x)h[k][k][x]=b[x];
        for(z=k;z;--z)
            for(x=1;x<=n;++x)h[z-1][k][x]=max(h[z-1][z-1][x],h[z][k][x]);
    }
    for(cin>>T;T--;){
        cin>>L>>R;
        l=__lg(L)+1,r=__lg(R)-1;
        if(l<=r){
            for(x=1;x<=n;++x)b[x]=h[l][r][x];
            sol(L,(1<<l)-1);
            sol(1<<r+1,R);
        }else if(l==r+1){
            for(x=1;x<=n;++x)b[x]=-1e18;
            sol(L,(1<<l)-1);
            sol(1<<r+1,R);
        }else{
            for(x=1;x<=n;++x)b[x]=-1e18;
            sol(L,R);
        }
        ul ans=0;
        for(x=1;x<=n;++x)ans^=ul(b[x])*x;
        // for(x=1;x<=n;++x)printf("%lld ",ll(b[x]));
        printf("%llu\n",ans);
    }
    return 0;
}