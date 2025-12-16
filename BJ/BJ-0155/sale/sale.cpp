#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;

#define int long long 
const int P=998244353;
const int N=5010;
int a[N],fac[N],invfac[N];

int qpow(int a,int b) {
    if(b<0) return 0;
    int ret=1;
    for(a%=P;b;a=(a*a)%P,b>>=1) if(b&1) ret=(ret*a)%P;
    return ret;
}

int C(int n,int m) {
    if(m>n) return 0;
    return fac[n]*invfac[m]%P*invfac[n-m]%P;
}

const int M=70;
int b[N],c[N],f[M];
struct node {int id,v;}d[N];

void Solve() {
    int n,m;cin>>n>>m;int ret=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    int x=0;
    if(m==2) {
        for(int i=1;i<=n;i++) d[i]={i,a[i]};
        sort(d+1,d+n+1,[](node a,node b){return a.v>b.v;});
        sort(d+1,d+10+1,[](node a,node b){return a.id<b.id;});
        x=n-10;n=10;
    }
    // sort(a+1,a+n+1,greater<int>());
    for(int i=0;i<=(1<<n)-1;i++) {
        for(int j=1;j<=n;j++) b[j]=1+((i&(1<<(j-1)))?1:0);
        int mx=0;
        // for(int j=1;j<=n;j++) cout<<b[j]<<' '; cout<<endl;
        memset(f,-0x3f,sizeof f);
        f[0]=0;
        for(int j=1;j<=n;j++) {
            for(int k=2*n;k>=0;k--) {
                if(k-b[j]>=0) f[k]=max(f[k],f[k-b[j]]+a[j]);
            }
        }
        for(int i=0;i<=m;i++) mx=max(mx,f[i]);
        for(int j=1;j<=n;j++) {
            if(b[j]==1) d[j]={j,a[j]*2};
            else d[j]={j,a[j]*1};
        }
        // for(int j=1;j<=n;j++) cout<<d[j].v<<' '; cout<<endl;
        sort(d+1,d+n+1,[](node a,node b){return (a.v!=b.v)?(a.v>b.v):(::b[a.id]>::b[b.id]);});
        int sum=0,smm=0;
        for(int j=1;j<=n;j++) {
            if(smm+b[d[j].id]<=m) smm+=b[d[j].id],sum+=a[d[j].id];
            // cout<<"  "<<smm<<' '<<sum<<endl;
        }
        // cout<<sum<<' '<<mx<<endl;        
        if(sum==mx) ret++;
    }cout<<ret*qpow(2,x)<<endl;
    return ;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0]=1;
    for(int i=1;i<N;i++) fac[i]=(fac[i-1]*i)%P;
    for(int i=0;i<N;i++) invfac[i]=qpow(fac[i],P-2);
    int tid,T;cin>>tid>>T;
    while(T--) Solve();
    return 0;
}