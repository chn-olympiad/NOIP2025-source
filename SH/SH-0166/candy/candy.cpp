#include<bits/stdc++.h>
using namespace std;
long long n,m,cnt,ans,dp[10005],w[10005],v[10005],k[10005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	long long t=n;
	for(int i=1;i<=t;i++){
		long long x,y;
		cin>>x>>y;
		w[i]=x+y;
		v[i]=2;
		k[i]=1;
		w[++n]=x;
		v[n]=1;
		k[n]=0;
	}
	for(int i=1;i<=n;i++){
		if(k[i]==0){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
			}
		}
		else{
			for(int j=w[i];j<=m;j++){
				dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
			}
		}
	}
	cout<<dp[m]<<endl;
	return 0;
}
