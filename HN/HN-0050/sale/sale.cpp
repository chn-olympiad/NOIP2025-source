#include<bits/stdc++.h>
using namespace std;
const int maxn=5000+7;
const int N=10000;
const int mod=998244353;

int fac[N+7],ifac[N+7];

int pls(int a,int b){ return a+b>=mod?a+b-mod:a+b; }
int sub(int a,int b){ return a>=b?a-b:a-b+mod; }
int mul(int a,int b){ return 1ll*a*b%mod; }
int qpow(int a,int b){
    int res=1;
    for(;b;b>>=1,a=mul(a,a)) if(b&1) res=mul(res,a);
    return res;
}
int C(int a,int b){
    if(a<b||b<0) return 0;
    return mul(fac[a],mul(ifac[a-b],ifac[b]));
}
int n,m,a[maxn],w[maxn],p2[N+7];
void solve(){
    cin>>n>>m; 
    for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
    sort(a+1,a+n+1,greater<int>());
    int ans=0,s=0;
    for(int i=1;i<n;i++){
        int cur=0;
        while(s+1<i&&a[s+1]/2>=a[i]) s++;
        for(int j=i+1;j<=n+1;j++){
            int cnt1=0;
            for(int k=1;k<i;k++){
                if(a[k]/2<a[i]&&a[k]/2>=a[j]){
                    if(a[k]>a[i]+a[j])cnt1++;
                }
            }
            for(int k=1;k<=cnt1;k++){
                ans=pls(ans,mul(C(s,m-s-2-(cnt1-k)),C(i-s-1,k)));
            }
        }
    }
    cout<<sub(p2[n],ans)<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    fac[0]=p2[0]=1;
    for(int i=1;i<=N;i++) fac[i]=mul(fac[i-1],i),p2[i]=mul(p2[i-1],2);
    ifac[N]=qpow(fac[N],mod-2);
    for(int i=N-1;~i;i--) ifac[i]=mul(ifac[i+1],i+1);
    int T,c;cin>>c>>T;
    while(T--){solve();}
    return 0;
}