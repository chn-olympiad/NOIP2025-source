#include<iostream>
using namespace std;
const int N=1e5+10;
const int M=1e7+10;
const long long  INF=2e17+10;
long long a[N],b[N];
long long cheat[M];
int dp[M];
int n,m;
void solve(){
	int cnt=0;
	for(int i=1;i<M;i++)cheat[i]=INF;
	cheat[0]=0;
	for(int i=1;i<=n;i++){
		for(int j=0;cheat[j]+a[i]<=m&&j<=i;j++){
			cheat[j+1]=min(cheat[j]+a[i],cheat[j]);
		}
	}
	int ans=0;
	for(int i=1;i<M;i++){
		if(cheat[i]<=m)ans=max(ans,i);
	}
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	if(m>=N){
		solve();
		return 0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i];j--){
			dp[j]=max(dp[j-a[i]]+1,dp[j]);
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=b[i];j<=m;j++){
			dp[j]=max(dp[j-b[i]]+2,dp[j]);
		}
	}
	int ans=0;
	for(int i=0;i<=m;i++){
		ans=max(ans,dp[i]);
	}
	cout<<ans;
}
