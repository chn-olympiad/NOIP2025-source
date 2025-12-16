#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e3+10,md=998244353;
ll p2[N],s2[N],c[N][2*N],C,t;
ll n,m,a[N],ans;
void init(){
    c[0][0]=c[1][0]=c[1][1]=1;
    for(int i=2;i<N;i++) for(int j=0;j<=i;j++) c[i][j]=(c[i-1][j]+c[i-1][j-1])%md;
    p2[0]=s2[0]=1;
    for(int i=1;i<N;i++) p2[i]=p2[i-1]*2%md,s2[i]=(s2[i-1]+p2[i])%md;
}
void solve(){
    for(int i=n-1;i>=1;i--){
        int J=lower_bound(a+i,a+n+1,a[i]*2)-a-1;
        ll pos=i-1;
        for(int j=J;j>i;j--){
            if(a[i]==a[j]) break;
            ll l1=n-j,l2=n-i-1;
            if(m-2<l1) continue;
            ll p=c[l2][m-l1-2]%md;
            while(a[pos]+a[i]>=a[j]) pos--;
            ans+=p*(s2[max(0ll,pos-1)]+(pos>0))%md;
            ans%=md;
        }
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    init();
    cin>>C>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1);
        a[n+1]=3e9;
        solve();
        cout<<((p2[n]-ans)%md+md)%md<<'\n';
        for(int i=1;i<=n+1;i++) a[i]=0;
        n=m=ans=0;
    }
    return 0;
}
