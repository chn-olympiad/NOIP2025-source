#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e3;
const ll mod=998244353;
ll n,c,t,m,a[maxn],x[maxn],w[maxn],ans,dp[maxn][maxn];
bool cmp(ll X,ll Y){
	if(a[x[X]]*w[x[Y]]!=a[x[Y]]*w[x[X]])return a[x[X]]*w[x[Y]]>a[x[Y]]*w[x[X]];
	if(a[x[X]]!=a[x[Y]])return a[x[X]]>a[x[Y]];
	return x[X]>x[Y];
}
ll A(){
	sort(x+1,x+1+n,cmp);
	ll an=0,M=m;
	for(ll i=1;i<=n;i++){
		if(M>=w[i]){
			an+=a[x[i]];
			M-=w[i];
		}
	}
	return an;
}
ll B(){
	ll an=0;
	for(ll i=1;i<=n;i++){
		for(ll j=0;j<=m;j++){
			dp[i][j]=0;
		}
	}
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=w[i])dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
			an=max(an,dp[i][j]);
		}
	}
	return an;
}
void dfs(ll h){
	if(h==n+1){
		if(A()==B())ans++;
		return;
	}
	w[h]=0;
	dfs(h+1);
	w[h]=1;
	dfs(h+1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++)scanf("%lld",a+i);
		for(ll i=1;i<=n;i++)x[i]=i;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
	
}
