#include<bits/stdc++.h>
using namespace std;
#define N 1005
#define M 10005
int n;
long long m;
int x[N],y[N];
int w[2*N],c[2*N];
bool ul[2*N];//ÊÇ·ñÎÞÏÞ 
long long dp[2*N][M];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	for(int i=1;i<=n;i++){
		w[2*i-1]=x[i];
		c[2*i-1]=1;
		ul[2*i-1]=false;
		w[2*i]=x[i]+y[i];
		c[2*i]=2;
		ul[2*i]=true;
	}
	for(int i=1;i<=2*n;i++){
		for(int j=1;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=w[i]){
				if(ul[i]){
					dp[i][j]=max(dp[i][j],dp[i][j-w[i]]+c[i]);}
				else{
					dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+c[i]);}
			}
		}
	}
	cout<<dp[2*n][m];
	return 0;
} 
