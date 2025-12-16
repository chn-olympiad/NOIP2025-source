#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
const ll M = 1e18;
const int M1 = 1e4+5;
int n;
ll m,x[N],y[N];
ll dp[M1];
void solve1(){
	dp[0] = 0ll;
	for(int i=1;i<=n;++i){
		for(int j=x[i]+y[i];j<=m;++j){
			dp[j] = max(dp[j],dp[j-x[i]-y[i]]+2);
		}
		for(int j=m;j>=x[i];--j){
			dp[j] = max(dp[j],dp[j-x[i]]+1);
		}
	}
	ll ans = 0ll;
	for(int i=0;i<=m;++i)ans = max(ans,dp[i]);
	printf("%lld",ans);
}
void solve2(){
	sort(x+1,x+1+n);
	printf("%lld",m/x[1]);
}
int ind[N];
bool cmp(int a,int b){
	return (x[a]+y[a]) < (x[b]+y[b]);
}
void solve3(){
	for(int i=1;i<=n;++i)ind[i] = i;
	sort(ind+1,ind+1+n,cmp);
	//for(int i=1;i<=n;++i)cout<<x[ind[i]]+y[ind[i]]<<endl;
	ll ans = 0ll;
	ans += (m/(x[ind[1]]+y[ind[1]]))*2;
	m %= (x[ind[1]]+y[ind[1]]);
	sort(x+1,x+1+n);
	ans += m/x[1];
	printf("%lld",ans);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	bool fA = 1,fB = 1;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&x[i],&y[i]);
		fA = (fA&&(x[i]==y[i]));
		fB = (fB&&(x[i]>=y[i]));
	}
	if(m<=10000)solve1();
	else if(fA)solve2();
	else if(fB)solve3();
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
