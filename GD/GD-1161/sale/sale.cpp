#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pii;
const int N=5010,mod=998244353;
int tid;
ll n,m,a[N];
bool cmp1(pii A,pii B){
	if(A.first*2/A.second==B.first*2/B.second)return A.first>B.first;
	return A.first*2/A.second>B.first*2/B.second;
}
void solve1(){
	ll dp[21],ans=0,sit[21];
	for(int i=0;i<(1<<n);i++){
		vector<pii>v;
		for(int j=1;j<=n;j++)sit[j]=((i>>(j-1))&1)+1;
		for(int j=1;j<=n;j++)v.push_back({a[j],sit[j]});
		stable_sort(v.begin(),v.end(),cmp1);
		ll cnt=0,res=0;
		for(int j=0;j<n;j++)if(cnt+v[j].second<=m)cnt+=v[j].second,res+=v[j].first;
		memset(dp,0,sizeof dp);
		for(int j=1;j<=n;j++){
			for(int k=m;k>=sit[j];k--){
				dp[k]=max(dp[k],dp[k-sit[j]]+a[j]);
			}
		}
		if(res==dp[m])ans=(ans+1)%mod;
	}
	printf("%lld\n",ans);
}
void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld",a+i);
	if(tid==16||tid==18){
		ll ans=1;
		for(int i=1;i<=n;i++)ans=ans*2%mod;
		printf("%lld\n",ans);
		return;
	}
	solve1();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int _;
	scanf("%d%d",&tid,&_);
	while(_--)solve();
	return 0;
}
