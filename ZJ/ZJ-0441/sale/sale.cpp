#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const int maxn=2e6+5;
const int maxm=2e3+5;
const ll mod=998244353;
ll T,n,m,c,a[maxn],w[maxn],res,dp[maxm][maxm],tmp2;
struct node{
	double val;
	ll yuan,w;
}tmp[maxn];
ll power(ll x,ll y) {
	if(y==0) return 1;
//	if(y==1) return x;
	ll t=power(x,y/2);
//	return t;
	if(y%2==0) {
		return t*t%mod;
	}
	else return t*t*x%mod;
}
void calc() {
	for(int i=1;i<=n;i++) {
		double val;
		val=a[i]/w[i]*1.0;
		tmp[i]={val,a[i],w[i]};
	}
	sort(tmp+1,tmp+1+n,[](node x,node y){
		return x.val==y.val?(x.yuan>y.yuan):x.val>y.val;
	});
	ll ans=0;
	for(int i=1;i<=n;i++) {
		if(tmp2>=tmp[i].w) {
			tmp2-=tmp[i].w;
			ans+=tmp[i].yuan;
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=m;j>=0;j--) {
			if(j>=tmp[i].w) {
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-tmp[i].w]+tmp[i].yuan);
			}
			else {
				dp[i][j]=dp[i-1][j];
			}
		}
	}
//	for(int i=1;i<=n;i++) {
//			cout << w[i] << " ";
//		}
//		cout << ans << " "<< dp[n][m] << "\n";
	if(dp[n][m]==ans){
		res++;
	}
}
void dfs(ll now) {
	if(now==n+1) {
		tmp2=m;
		calc();
		return ;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
	return ;
}
void solve() {
	cin >> n >> m;
	for(int i=1;i<=n;i++) {
		cin >> a[i];
		w[i]=0;
		tmp[i]={0.0,0,0};
	}
	res=0;
	sort(a+1,a+n+1);
	tmp2=m;
	if(m==n*2-1||a[1]==a[n]||m==1||n==1) {
		cout << power(2,n) << "\n";
		return ;
	}
	if(m==n*2-2) {
		if(a[1]*2>a[2]&&a[2]!=a[1]) {
			cout << (power(2,n)-1+mod)%mod << "\n";
			return ;
		}
		else{
			cout << power(2,n) << "\n";
			return ;
		}
	}
	else{
		dfs(1);
		cout << res << "\n";
	}
} 
int main() {
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> T;
	while(T--) {
		solve();
	}
	
}
