#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=10100,mod=998244353;
ll a[N],temp[N];
int n,m;
int c,t;
int id;
struct node{
    int id;
    ll ori,cur;
    double xing;
}str[N];
ll ans;
bool cmp(node x,node y){
    if(x.xing!=y.xing) return x.xing>y.xing;
    else{
        if(x.ori!=y.ori) return x.ori>y.ori;
        else return x.id<y.id;
    }
}
ll dp[N];
int fig(){ // bei bao
    for(int j=1;j<=m;j++) dp[j]=0;
    for(int i=1;i<=n;i++){
        for(int w=m;w>=temp[i];w--){
            dp[w]=max(dp[w],dp[w-temp[i]]+a[i]);
        }
    }
    return dp[m];
}
void solve(){
    int mon=m;
    for(int i=1;i<=n;i++) str[i].ori=a[i],str[i].cur=temp[i],str[i].xing=1.0*a[i]/temp[i],str[i].id=i;
    sort(str+1,str+n+1,cmp);
    ll res=0;
    for(int i=1;i<=n;i++){
        if(mon>=str[i].cur){
            mon-=str[i].cur;
            res+=str[i].ori;
        }
    }
    if(res==fig()){
        ans++;
        if(ans>=mod) ans-=mod;
    }
    return;
}
void dfs(int depth){
    if(depth>n){
        solve();
        return;
    }
    temp[depth]=1;
    dfs(depth+1);
    temp[depth]=2;
    dfs(depth+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans;
    }
    return 0;
}
