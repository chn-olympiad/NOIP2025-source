#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,m;
int a[200010];
const int mod=998244353;
int fac[200010],inv[200010];
int KSM(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
int C(int n,int m){
    if(m>n||m<0) return 0ll;
    if(m==0||m==n) return 1ll;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void init(){
    fac[0]=1;
    for(int i=1;i<=200005;i++) fac[i]=fac[i-1]*i%mod;
    inv[200005]=KSM(fac[200005],mod-2);
    for(int i=200004;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
void solve(){
    int flg=1;
    int ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) flg=0;
    if(flg){
        cout<<KSM(2,n)<<endl;
        return;
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        int j=1,st;
        for(;j<=n;j++) if(a[j]*2>a[i]) break;
        st=j;
        for(;;j++){
            int num=0,sum=0;
            if(a[j]>=a[i]) break;
            int k=lower_bound(a+1,a+n+1,a[i]-a[j])-a-1;
            int r=lower_bound(a+1,a+n+1,2*a[j])-a;
            num=KSM(2,k);
            int nd=m-1-(n-st);
            int len1=max(0ll,(i-1)-(j+1)+1);
            int len2=max(0ll,n-r+1);
            if(nd>len2) continue;
            for(int o=0;o<=min(len1,len2);o++){
                sum=(sum+C(len1,o)*C(len2,nd+o)%mod)%mod;
            }
            ans=(ans+num*sum%mod)%mod;
        }
    }
    cout<<((KSM(2,n)-ans)%mod+mod)%mod<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
/*
0 1
5 5
24 24 25 33 48
*/
