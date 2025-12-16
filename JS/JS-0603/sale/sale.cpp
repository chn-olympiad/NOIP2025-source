#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e3+5,mod=998244353;
int n,m,id;
int a[MAXN],b[MAXN];
int dp[MAXN][2*MAXN];
int vis[MAXN],ans;
int calc(int n1,int m1){
	vector<pair<int,pair<int,int> > > vec;
	for(int i=1;i<=n1;i++){
		vec.push_back({b[i]*2/vis[i],{b[i],-i}});
		// cout<<vis[i]<<" ";
	}
	sort(vec.begin(),vec.end());
	reverse(vec.begin(),vec.end());
	int ret=0,now=m;
	for(int i=0;i<vec.size();i++){
		int x=-vec[i].second.second;
		if(now<vis[x]){
			continue;
		}
		now-=vis[x];
		ret+=b[x];
	}
	dp[0][0]=0;
	for(int i=1;i<=n1;i++){
		for(int j=0;j<=m1;j++){
			dp[i][j]=dp[i-1][j];
		}
		for(int j=vis[i];j<=m1;j++){
			dp[i][j]=max(dp[i][j],dp[i-1][j-vis[i]]+b[i]);
		}
	}
	// cout<<"\n";
	// cout<<ret<<" "<<dp[n][m]<<"\n";
	if(ret==dp[n1][m1]){
		return 1;
	}else{
		return 0;
	}
}
void dfs(int x){
	if(x==n+1){		
		ans+=calc(n,m);
		return ;
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=2;
	dfs(x+1);
}
void solve(){
	scanf("%lld%lld",&n,&m);
	ans=1;
	bool ok=1;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		b[i]=a[i];
		(ans*=2)%=mod;
		if(i>1&&a[i]!=a[i-1]){
			ok=0;
		}
	}
	if(ok){
		cout<<ans<<"\n";
		return ;
	}
	if(1<=id&&id<=5||n<=10){
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
		return ;
	}
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	ans=0;
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			b[1]=a[i],b[2]=a[j];
			vis[1]=vis[2]=1;
			vis[3]=2;
			if(i>1){
				b[3]=a[1];
			}else if(j>2){
				b[3]=a[2];
			}else{
				b[3]=a[3];
			}
			ans+=calc(3,m);
		}
	}
	for(int i=1;i<=n-3;i++){
		(ans*=2)%=mod;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	scanf("%lld%lld",&id,&t);
	while(t--){
		solve();
	}
	return 0;
}