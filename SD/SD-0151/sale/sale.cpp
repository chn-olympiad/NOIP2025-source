#include<iostream>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;
const int N=5010,MOD=998244353;
int n,m,a[N],p[N],ans,dp[N<<1],c;
int b[N];
bool cmp(int x,int y){
	if(a[x]/p[x]!=a[y]/p[y]) return a[x]/p[x]>a[y]/p[y];
	return a[x]>a[y];
}
bool check(){
	for(int i=1;i<=m;i++) dp[i]=0;
	int ma=0;
	for(int i=1;i<=n;i++){
		b[i]=i;
		for(int j=m;j>=p[i];j--){
			dp[j]=max(dp[j],dp[j-p[i]]+a[i]);
			ma=max(ma,dp[j]);
		}
	}
	int su=0,yu=m;
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(yu>=p[b[i]]){
			yu-=p[b[i]];
			su+=a[b[i]];
		}
	}
	return su==ma;
}
void dfs(int x){
	if(x==n+1){
		ans+=check();
		return;
	}
	p[x]=1;
	dfs(x+1);
	p[x]=2;
	dfs(x+1);
}
int solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
	return 0;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
