#include<bits/stdc++.h>
using namespace std;
struct node{
	long long cost,val;
};
vector<node>a(1),odd(1);
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;cin>>n>>m;
	vector<long long>dp(m+5,0);
	for(int i=1;i<=n;i++){
		int x,y;cin>>x>>y;
		odd.push_back({x,1});
		long long temp=1;
		while(1){
			a.push_back({(x+y)*temp,2*temp});
			temp*=2;
			if(temp>m)break;
		}
	}
//	for(auto i:a){
//		cout<<i.cost<<' '<<i.val<<endl;
//	}
//	cout<<endl;
	for(int i=1;i<=n;i++){
//		for(int j=1;j<=m;j++){
//			cout<<dp[j]<<' ';
//		}
//		cout<<endl;
		for(int j=m;j>=odd[i].cost;j--){
			dp[j]=max(dp[j],dp[j-odd[i].cost]+odd[i].val);
		}
	}
//	for(int j=1;j<=m;j++){
//		cout<<dp[j]<<' ';
//	}
//	cout<<endl;
	for(int i=1;i<a.size();i++){
//		for(int j=1;j<=m;j++){
//			cout<<dp[j]<<' ';
//		}
//		cout<<endl;
		for(int j=m;j>=a[i].cost;j--){
			dp[j]=max(dp[j],dp[j-a[i].cost]+a[i].val);
		}
	}
//	for(int j=1;j<=m;j++){
//		cout<<dp[j]<<' ';
//	}
//	cout<<endl;
	cout<<dp[m];
	return 0;
}
