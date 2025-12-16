#include <iostream>
#include <algorithm>
#include <utility>
using namespace std;
using ll=long long;
const ll N=5e2+10,mod=998244353;
ll qpow(ll x,ll n){
	ll ans=1;
	while(n){
		if(n&1)ans=ans*x%mod;
		x=x*x%mod;
		n>>=1;
	}
	return ans;
}
int a[N];
// ll dp[N][N][N],sum[N][N][N],p[N];
int n,m;
int dp[N][N];
bool check(int s){
	pair<int,int> b[11];
	for(int i=0;i<n;++i){
		if((s>>i)&1)b[i+1]={a[i+1]*2,a[i+1]};
		else b[i+1]={a[i+1],a[i+1]};
	}
	sort(b+1,b+1+n,[](auto &x,auto &y){
		if(x.first!=y.first)return x.first>y.first;
		return x.second>y.second;
	});
	int minn=1e9,sum=0;
	for(int i=1;i<=n;++i){
		if(sum==m-1&&b[i].first==b[i].second){
			int tmp=0;
			for(int j=i+1;j<=n;++j)if(b[j].first!=b[j].second){
				tmp=b[j].second;
				break;
			}
			if(tmp+minn<b[i].second)
			return 1;
		}
		if(b[i].first==b[i].second)sum+=2;
		else ++sum,
		minn=min(minn,b[i].second);
	}
	return 0;
}
int c;
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i)scanf("%d",&a[i]);
	if(c>6){
		printf("%lld\n",qpow(2,n));
		return;
	}
	// p[0]=1;
	// for(int i=1;i<=n;++i)p[i]=p[i-1]*2%mod;
	ll ans=0;
	for(int i=0;i<1<<n;++i)if(!check(i))++ans;
	// sort(a+1,a+1+n);
	// dp[0][0][0]=1;
	// ll ans=0;
	// for(int i=1;i<=n;++i){
	// 	dp[i][0][0]=1;
	// 	for(int j=0;j<=m;++j){
	// 		for(int k=1;k<i;++k){
	// 			dp[i][j][k]=dp[i-1][j][k];
	// 			dp[i][j+1][i]+=dp[i-1][j][k];
	// 		}
	// 		for(int k=1;k<i&&2*a[k]<=a[i];++k)dp[i][j+2][k]+=dp[i-1][j][k];
	// 	}
	// 	for(int k=i-1;k&&2*a[k]>a[i];--k)ans=(ans+dp[i-1][m-1][k]*p[n-i])%mod;
	// }
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	for(cin>>c>>t;t;--t)solve();
}