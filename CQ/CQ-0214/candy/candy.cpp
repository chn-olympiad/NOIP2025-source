#include<bits/stdc++.h>
#define inf 999999
using namespace std;
const int N=10005,M=10005;
int n,m;
int in1[N],in2[N],f[M],dp[N][M];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>in1[i]>>in2[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){		
			if(j>=in1[i]&&f[j-in1[i]]%2==0){
				f[j]=f[j-in1[i]]+1;
				dp[i][j]=dp[i][j-in1[i]]+1;
			}
			if(j>=in2[i]&&f[j-in2[i]]%2==1){
				f[j]=max(f[j-in2[i]]+1,f[j]);
				dp[i][j]=max(dp[i][j-in2[i]]+1,dp[i][j]);
			}
			f[j]=max(f[j],f[j-1]);
			dp[i][j]=max(max(dp[i][j],dp[i-1][j]),f[j]);
//			cout<<dp[i][j]<<" ";
		}
//		cout<<endl;
	}
	cout<<dp[n][m];
	return 0;
}
