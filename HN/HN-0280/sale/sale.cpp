#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
const int mod=998244353;
int n,m,a[N],w[N],dp[N],ans;
struct node{
    int tmp,A,id;
    bool operator<(const node &o)const{
        if(tmp!=o.tmp)return tmp>o.tmp;
        if(A!=o.A)return A>o.A;
        return id<o.id;
    }
}p[N];
int CA,CB,A[N],B[N];
int Pow(int a,int b=mod-2){
    int s=1;
    while(b){
        if(b&1)s=s*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return s;
}
void solve(){
    cin>>n>>m;ans=0;
    for(int i=1;i<=n;++i)cin>>a[i];
    bool F=1;
    for(int i=1;i<=n;++i)F&=(a[i]==1);
    if(F){
        cout<<Pow(2,n)<<'\n';
        return;
    }
    for(int S=0;S<(1ll<<n);++S){
        for(int i=1;i<=n;++i)w[i]=1+((S>>(i-1))&1);
        /*for(int i=0;i<=m;++i)dp[i]=0;
        for(int i=1;i<=n;++i){
            for(int j=m;j>=w[i];--j){
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            }
        }*/
        CA=CB=0;
        for(int i=1;i<=m;++i)A[i]=B[i]=0;
        for(int i=1;i<=n;++i){
            if(w[i]==1){
                A[++CA]=a[i];
            }
            else{
                B[++CB]=a[i];
            }
        }
        sort(A+1,A+1+CA,greater<int>());
        sort(B+1,B+1+CB,greater<int>());
        for(int i=1;i<=m;++i)A[i]+=A[i-1];
        for(int i=1;i<=m;++i)B[i]+=B[i-1];
        int DD=0;
        for(int j=0;j*2<=m;++j)DD=max(DD,A[m-2*j]+B[j]);
        for(int i=1;i<=n;++i)p[i]=(node){a[i]*2ll/w[i],a[i],i};
        sort(p+1,p+1+n);
        int CC=m,VV=0;
        for(int i=1;i<=n;++i)if(CC>=w[p[i].id])CC-=w[p[i].id],VV+=a[p[i].id];
        if(DD==VV){
            ++ans;
            if(ans>=mod)ans-=mod;
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--)solve();
    return 0;
}