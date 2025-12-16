#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
typedef long long ll;
const int mod=998244353;
int ca,T;
int n,m;
int a[N];
int w[N];
int ans;
pair<int,int> item[N];
int dp[N];
int best_sol(){
    for(int i=0;i<=m;i++) dp[i]=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(j+w[i]<=m) dp[j]=max(dp[j],dp[j+w[i]]+a[i]);
        }
    }
    int re=0;
    for(int j=0;j<=m;j++) re=max(re,dp[j]);
    // for(int i=1;i<=n;i++) cerr<<a[i]<<" "<<w[i]<<endl;
    // for(int i=0;i<=m;i++) cerr<<dp[i]<<" ";
    // cerr<<endl;
    // cerr<<re<<endl;
    // cerr<<"--------------------------\n\n";
    return re;
}
bool cmp(pair<int,int> A,pair<int,int> B){
    return A.first/A.second==B.first/B.second?A>B:A.first/A.second>B.first/B.second;
}
int R_sol(){
    for(int i=1;i<=n;i++) item[i]=make_pair(a[i],w[i]);
    sort(item+1,item+n+1,cmp);
    int mon=m,ass=0;
    for(int i=1;i<=n;i++){
        if(mon<=0) break;
        if(mon>=item[i].second) ass+=item[i].first,mon-=item[i].second; 
    }
    return ass;
}

bool check(){
    return R_sol()==best_sol();
}
void dfs(int now){
    if(now==n+1){
        ans+=check();
        ans%=mod;
        return ;
    }
    w[now]=1;
    dfs(now+1);
    w[now]=2;
    dfs(now+1);
}
int qpow(int a,int b){
    int base=a,res=1;
    while(b){
        if(b&1) res=(res*base)%mod;
        base=(base*base)%mod;
        b>>=1;
    }
    return res;
}
void solve(){
    cin>>n>>m;
    ans=0;
    bool is_same=1;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(i>=2 and a[i]!=a[i-1]) is_same=0;
    }
    if(is_same){
        cout<< qpow(2,n) <<"\n";
        return;
    }
    dfs(1);
    cout<<ans<<"\n";
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>ca>>T;
    while(T--){
        solve();
    }
}
