#include<bits/stdc++.h>
using namespace std;
const int inf=1e9+7;
const int maxn=2e5+7;
const int maxm1=1e4+7;
int n;
long long m;
int v[maxn];
int dp[maxn];
long long x[maxn];
long long w[maxn];
void solve(){
	for(int i=1;i<=n;i++){
		int y;
		cin>>x[i]>>y;
		v[i]=2;
		w[i]=x[i]+y;
	}
	for(int i=1;i<=n;i++){
		for(long long j=w[i];j<=m;j++){
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	for(int i=1;i<=n;i++){
		for(long long j=m;j>=x[i];j--){
			dp[j]=max(dp[j],dp[j-x[i]]+1);
		}
	}
	cout<<dp[m]<<endl;
	return ;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	if(m<=10000){
		solve();
		return 0;
	}
	int minn=inf;
	bool flag=1;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		if(x!=y){
			flag=0;
		}
		minn=min(x,minn);
	}
	if(flag){
		long long ans=m/minn;
		cout<<ans;
		return 0;
	}
	return 0;
}
/*
3 15
1 7
2 3
3 1




2 10
4 1
3 3
*/
//cout<<fixed<<setprecision(2);