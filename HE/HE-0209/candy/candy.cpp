#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m,x[100005],y[100005];
int dp[100005];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			for(int k=1;(x[i]+y[i])*(k/2)+x[i]*(k%2)<=j;k++){
				int h=(x[i]+y[i])*(k/2)+x[i]*(k%2);
				dp[j]=max(dp[j],dp[j-h]+k);
			}
		}
	}
	cout<<dp[m];
	return 0;
}
