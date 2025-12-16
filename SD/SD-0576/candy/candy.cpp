#include<bits/stdc++.h>
using namespace std;
int n,m,flag,dp2[100005];
int dp[10005][10005];
struct candy{
	int x,y;
}cand[100005];
int main(){
	freopen("candy.in","w",stdin);
	freopen("candy.out","r",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>cand[i].x>>cand[i].y;
		if(cand[i].x!=cand[i].y) flag=1;
	}
	if(flag==0){
		for(int i=0;i<=m;i++){
			dp2[i]=-1;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				int bef=max(0,j-cand[i].x);
				dp2[j]=max(dp2[j],dp2[bef]+1);
			}
		}
		cout<<dp2[m];
		return 0;
	}
	int cnt=1;
	for(int i=1;i<=n;i++){
		cnt=1;
		int mon=cand[i].x;
		for(int j=1;j<=m;j++){
			int bef=j-mon;
			
			if(bef<0) dp[i][j]=0;
			else{
				if(max(max(dp[i-1][j],dp[i][j-1]),dp[i][bef]+1)==dp[i][j-1]){
					dp[i][j]=dp[i][j-1];
				}else if(max(max(dp[i-1][j],dp[i][j-1]),dp[i][bef]+1)==dp[i][bef]+1 && j>=cand[i].x){
					dp[i][j]=dp[i][bef]+1;
					cnt++;
				}
				else dp[i][j]=dp[i-1][j];
			}
			if(cnt%2==0) mon=cand[i].x;
			else if(cnt%2==1) mon=cand[i].y;
		}
	}
	for(int i=1;i<=n+1;i++){
		for(int j=1;j<=m+1;j++){
			cout<<dp[i][j]<<" ";
		}
		cout<<"\n";
	}
	cout<<dp[n][m];
	return 0;
}
