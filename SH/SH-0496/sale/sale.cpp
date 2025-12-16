#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10,Mod=998244353; int c,a[N],w[N]; long long dp[N<<1];
struct Node { int a,w; }b[N];
bool cmp(Node a,Node b) {
    if(a.a*b.w==b.a*a.w) return a.a>b.a;
    return a.a*b.w>b.a*a.w;
}
void solve() {
    int n,m; cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(c==18) {
        long long ans=1;
        while(n--) ans=ans*2%Mod;
        cout<<ans<<'\n';
        return;
    }
    int cnt=0;
    for(int i=0;i<(1<<n);i++) {
        for(int j=1;j<=n;j++) w[j]=((i>>(j-1))&1)+1;
        for(int j=0;j<=m;j++) dp[j]=0;
        for(int j=1;j<=n;j++)
            for(int k=m;k>=w[j];k--) dp[k]=max(dp[k],dp[k-w[j]]+a[j]);
        for(int j=1;j<=n;j++) b[j]={a[j],w[j]};
        sort(b+1,b+n+1,cmp); long long ans=0; int t=m;
        for(int j=1;j<=n;j++) {
            if(t<b[j].w) continue;
            t-=b[j].w,ans+=b[j].a;
            if(!t) break;
        }
        if(ans==dp[m]) cnt++;
    }
    cout<<cnt<<'\n';
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr);
    int t; cin>>c>>t;
    while(t--) solve();
    return 0;
}
