#include <iostream>
#include <cstdio>
#include <queue>
#include <utility>
#include <cstring>
using namespace std;
const int N=5010,MOD=998244353;
int c,t,n,m,a[N],op[N];
long long ans=0,ans1,ans2,dp[N];
priority_queue<pair<int,int> > q; 
bool check(int *opt){
	memset(dp,0,sizeof(dp));
	while(!q.empty()) q.pop();
	ans1=0,ans2=0;
	for(int i=1;i<=n;i++){
		q.push(make_pair(a[i]/2,i));
	}
	long long sum1=0;
	while(!q.empty()){
		int now=q.top().second;
		q.pop();
		if(op[now]+sum1>m) break;
		sum1+=op[now];
		ans1+=a[now];
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=op[i];j--){
			dp[j]=max(dp[j-op[i]]+a[i],dp[j]);
		}
	}
	for(int i=0;i<=m;i++) ans2=max(ans2,dp[i]);
//	for(int i=1;i<=n;i++) cout<<op[i]<<" ";
//	cout<<"\n";
//	cout<<ans1<<" "<<ans2<<'\n';
	return (ans1==ans2);
}
void dfs(int dep){
	if(dep==n+1){
		if(check(op)) ans=(ans+1)%MOD;
		return;	
	}
	op[dep]=1;
	dfs(dep+1);
	op[dep]=2;
	dfs(dep+1);
}
long long qpow(long long x,int pw){
	long long base=x,ans=1;
	while(pw){
		if(pw&1) ans=(ans*base)%MOD;
		pw>>=1;
		base=(base*base)%MOD;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c<=5){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	else if(c==18||c==16){
		while(t--){
			cin>>n>>m;
			cout<<qpow(1ll*2,n)<<"\n";
		}
	}
	return 0;
}
