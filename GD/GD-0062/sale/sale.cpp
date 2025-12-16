#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
const int mod=998244353;
int fpow(int a,int b=mod-2){
    int r=1;
    while(b){
        if(b&1)r=1ll*r*a%mod;
        a=1ll*a*a%mod;
        b>>=1;
    }
    return r;
}
int fac[100005],ifac[100005],pw2[100005];
int binom(int n,int m){
    if(n<m||m<0)return 0;
    return 1ll*fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
using namespace std;
namespace sub2{
    int n,m,a[15],ans;
    int w[15];
    struct node{int a,w,id;}b[15];
    int f[100];
    bool chk(){
        for(int i=0;i<n;i++)b[i].a=a[i],b[i].w=w[i],b[i].id=i;
        sort(b,b+n,[](node x,node y){
            if(x.a*y.w!=y.a*x.w)return x.a*y.w>y.a*x.w;
            if(x.a!=y.a)return x.a>y.a;
            return x.id<y.id;
        });
        for(int i=1;i<=m;i++)f[i]=-1e16;
        f[0]=0;
        int res=0,cho=0;
        for(int i=0;i<n;i++){
            if(b[i].w<=m-cho)res+=b[i].a,cho+=b[i].w;
            for(int j=m;j>=b[i].w;j--)f[j]=max(f[j],f[j-b[i].w]+b[i].a);
        }
        int tr=0;
        for(int i=0;i<=m;i++)tr=max(tr,f[i]);
        return res==tr;
    }
    void sol(){
        ans=0;
        cin>>n>>m;
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=0;i<(1<<n);i++){
            for(int j=0;j<n;j++)w[j]=((i>>j&1)?1:2);
            if(chk())ans++;
        }
        cout<<ans<<'\n';
    }
}
namespace subm2{
    int n,m,a[5005],ans;
    struct node{int a,id;}b[5005];
    void sol(){
        ans=0;
        cin>>n>>m;
        for(int i=0;i<n;i++)cin>>a[i],b[i].a=a[i],b[i].id=i;
        sort(b,b+n,[](node x,node y){
            if(x.a!=y.a)return x.a>y.a;
            return x.id<y.id;
        });
        int k=0;
        while(b[k].a>=b[1].a/2)k++;
        cout<<(fpow(2,n-k)+fpow(2,n-1))%mod<<'\n';
    }
}
void tmain(int c){
    sub2::sol();
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    for(int i=fac[0]=pw2[0]=1;i<=100000;i++)fac[i]=1ll*fac[i-1]*i%mod,pw2[i]=1ll*pw2[i-1]*2%mod;
    ifac[100000]=fpow(fac[100000]);
    for(int i=99999;i>=0;i--)ifac[i]=1ll*ifac[i+1]*(i+1)%mod;
    int c,t;
    cin>>c>>t;
    while(t--)tmain(c);
}