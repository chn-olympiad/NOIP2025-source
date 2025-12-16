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
int T,n=1e5+5,m,K,Q,a[N],b[N],p[N],jc[N],nv[N],pw[N];
int C(int n,int m){return 1ll*jc[n]*nv[m]%M*nv[n-m]%M;}
int qp(ll a,ll x=M-2){
    int res=1;for(;x;x>>=1,a=a*a%M)
        if(x&1)res=a*res%M;return res;
}
int main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int i,j,k,l,r,x,y,z,t;
    jc[0]=jc[1]=nv[0]=nv[1]=pw[0]=1;
    for(i=2;i<=n;++i){
        jc[i]=1ll*i*jc[i-1]%M;
        nv[i]=ll(M-M/i)*(nv[M%i])%M;
    }
    for(i=1;i<=n;++i)nv[i]=1ll*nv[i-1]*nv[i]%M,pw[i]=2ll*pw[i-1]%M;
    for(cin>>k>>T;T--;){
        cin>>n>>m,K=qp(2,n);
        for(x=1;x<=n;++x)cin>>a[x];
        sort(a+1,a+n+1);
        for(l=r=1;r<=n;++r){
            while(a[l]<=a[r]-a[l])++l;
            for(i=l,j=l-1;a[i]<a[r];++i){
                while(j&&a[i]+a[j]>=a[r])--j;
                k=n-i-1,z=m-2-(n-r);
                if(z>=0&&z<=k)del(K,pw[j],C(k,z));
            }
        }printf("%d\n",K);
    }
    return 0;
}