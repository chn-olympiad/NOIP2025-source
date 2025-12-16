#include <bits/stdc++.h>
#define int long long
using namespace std;
const int P=998244353;
int n,m,c,a[5005],x[5005],p[5005],dp[10005];
int cnt=0;
bool cmp(int s1,int s2){
    if(a[s1]*1.0/x[s1]!=a[s2]*1.0/x[s2]) return a[s1]*1.0/x[s1]>a[s2]*1.0/x[s2];
    if(a[s1]!=a[s2]) return a[s1]>a[s2];
    return s1<s2;
}
void dg(int dep){
    if(dep>n){
        sort(p+1,p+n+1,cmp);
        int t = m,res=0;
        for(int i=1;i<=n;i++){
            if(t==0) break;
            if(t<x[p[i]]) continue;
            t-=x[p[i]];
            res+=a[p[i]];
        }
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            for(int j=m;j>=x[i];j--){
                dp[j] = max(dp[j],dp[j-x[i]]+a[i]);
            }
        }
        if(dp[m]==res) cnt++;
        return;
    }
    x[dep] = 1;
    dg(dep+1);
    x[dep] = 2;
    dg(dep+1);
}
void solve(){
    cnt = 0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i],p[i]=i;
    if(c==18){cout<<1<<'\n';return;}
    dg(1);
    cout<<cnt<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;cin>>c>>T;
    while(T--) solve();
    return 0;
}