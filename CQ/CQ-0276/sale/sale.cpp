#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll c,T,n,m,a[5005],ans,vis[5005],dp[20];
ll qpow(ll a,ll b,ll ans=1){
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	} return ans;
} 
struct Candy{ double W; ll id,w,v; }b[5005];
bool cmp(Candy a,Candy b){ return a.W!=b.W?a.W>b.W:(a.w!=b.w?a.w>b.w:(a.id<b.id)); }
void check(ll ans1=0,ll ans2=0){
//	for(int i=1;i<=n;i++) cout << vis[i] << " "; cout << '\n';
	for(int i=1;i<=n;i++) b[i].W=a[i]*1.0/vis[i],b[i].id=i,b[i].w=a[i],b[i].v=vis[i];
	sort(b+1,b+n+1,cmp); ll M=m;
	for(int i=1;i<=n;i++)
		if(M>=b[i].v) ans1+=b[i].w,M-=b[i].v;
	for(int i=0;i<=15;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		if(vis[i]==1){
			for(int j=9;j;j--) dp[j]=max(dp[j],dp[j-1]+a[i]);
		}else{
			for(int j=9;j>1;j--) dp[j]=max(dp[j],dp[j-2]+a[i]);
		}
	} for(int i=0;i<=m;i++) ans2=max(ans2,dp[i]);
	if(ans1==ans2) ans++; 
//	cout << ans1 << " " << ans2 << '\n';
} void dfs(int x){
	if(x==n+1) return check();
	vis[x]=1,dfs(x+1),vis[x]=2,dfs(x+1);
} void solve(){
	cin >> n >> m;
	for(int i=1;i<=n;i++) cin >> a[i];
	sort(a+1,a+n+1);
	if(c==18 || m==2*n-1) return cout << qpow(2,n) << '\n',void();
	if(c<=5){ ans=0,dfs(1),cout << ans << '\n'; return; }
} int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> T; while(T--) solve(); return 0;
}//二三四题都不会是不是可以退役了 
