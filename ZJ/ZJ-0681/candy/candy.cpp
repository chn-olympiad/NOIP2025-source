#include <bits/stdc++.h>
using namespace std;
long long n,m,ans;
void solve1(){
	cin>>n>>m;
	vector<pair<long long,long long> > a(n+10);
	vector<long long> b(n+10);
	vector<long long> dp(m+10);
	vector<long long> dp2(m+10);
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		b[i]=a[i].first+a[i].second;
//		cout<<b[i]<<" ";
	}
//	cout<<'\n';
	for(int i=1;i<=n;i++){
		for(int j=b[i];j<=m;j++){
			dp[j]=max(dp[j],dp[j-b[i]]+2);
			//cout<<dp[j]<<" ";
		}
		//cout<<'\n';
	}
//	for(int i=1;i<=m;i++){
//		cout<<dp[i]<<" ";
//	}
	long long pos=lower_bound(dp.begin(),dp.begin()+m+1,dp[m])-dp.begin();
	
	long long ml=m-pos;
	//cout<<'\n'<<pos<<" "<<ml<<'\n';
	for(int i=1;i<=n;i++){
		for(int j=ml;j>=a[i].first;j--){
			dp2[j]=max(dp2[j],dp2[j-a[i].first]+1);
			//cout<<dp2[j]<<" ";
		}
		//cout<<'\n';
	}
//	for(int i=1;i<=m;i++){
//		cout<<dp2[i]<<" ";
//	}
	ans=dp[m]+dp2[ml];
	//cout<<dp[m]<<" "<<dp2[ml]<<'\n';
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	solve1();
	return 0;
}
