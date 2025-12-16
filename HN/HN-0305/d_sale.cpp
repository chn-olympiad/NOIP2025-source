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
int T,n,m,K,Q,a[N],b[N],p[N];
ll v1,s1,v2,f[N];
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.ans","w",stdout);
    int i,j,k,l,r,x,y,z;
    for(cin>>k>>T;T--;){
        cin>>n>>m;
        v1=-1,s1=0;
        for(x=1;x<=n;++x)cin>>a[x];
        for(k=0;k<(1<<n);++k){
            for(x=1;x<=n;++x)b[x]=((k>>x-1)&1)+1,p[x]=x;
            for(i=0;i<=m+2;++i)f[i]=0;
            for(x=1;x<=n;++x)
                for(l=m;~l;--l)f[l+b[x]]=max(f[l+b[x]],f[l]+a[x]);
            sort(p+1,p+n+1,[&](int x,int y){
                ll X=1ll*a[x]*b[y],Y=1ll*a[y]*b[x];
                if(X!=Y)return X>Y;
                if(a[x]!=a[y])return a[x]>a[y];
                return x<y;
            });
            for(i=1,K=m,v2=0;i<=n;++i)
                if(K>=b[p[i]])v2+=a[p[i]],K-=b[p[i]];
            if(v2==f[m])++s1;
        }
        printf("%lld\n",s1%M);
    }
    return 0;
}