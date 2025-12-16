#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[1000000]; 
long long b[1000000];
long long dp[2010][20010];
long long dd[20000];
long long flag=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]!=b[i]) flag=1;
	}
	if(flag==0){//满足a特殊性质 
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(j<a[i]){
					dp[i][j]=dp[i-1][j];
				}else{
					dp[i][j]=max(dp[i-1][j],dp[i][j-a[i]]+1);
				}
			}
		}
		cout<<dp[n][m];
		return 0; 
	}
	if(n==1){//yangli1;
		int ans=0;
		ans=m/(a[1]+b[1]);
		ans*=2; 
		m=m%(a[1]+b[1]);
		if(m>=a[1]) ans++;
		cout<<ans;
		return 0;
	}

	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dd[j]=0;//钱为j时i的数量 
		}
		if(a[i]>=b[i]) flag=1;
		else flag=0;
		if(flag==1){
			for(int j=1;j<=m;j++){
				if(j<a[i]){
					dp[i][j]=dp[i-1][j];
				}else{
					dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
					if(dd[j-a[i]]%2==0){
						if(dp[i][j-a[i]]+1>max(dp[i-1][j],dp[i][j-1])){
							dd[j]=dd[j-a[i]]+1;
							dp[i][j]=dp[i][j-a[i]]+1;
						}else if(dp[i][j-a[i]]+1<=max(dp[i-1][j],dp[i][j-1])){
							dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
							dd[j]=dd[j-a[i]];
						}
					}
					if(dd[j-b[i]]%2==1){
						if(dp[i][j-b[i]]+1>=max(dp[i-1][j],dp[i][j-1]) and dp[i][j-b[i]]+1>dp[i][j]){
							dd[j]=dd[j-b[i]]+1;
							dp[i][j]=dp[i][j-b[i]]+1;
						}else if(dp[i][j-b[i]]+1<max(dp[i-1][j],dp[i][j-1]) and max(dp[i-1][j],dp[i][j-1])>dp[i][j]){
							dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
							dd[j]=dd[j-b[i]];
						}	
					}
				}
			}		
		}
		
		if(flag!=1){
			for(int j=1;j<=m;j++){
				if(j<a[i]){
					dp[i][j]=dp[i-1][j];
				}else{
					if(dp[i-1][j]<dp[i][j-1]){
						dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
						dd[j]=dd[j-1];
					}
					if(dd[j-b[i]]%2==1){
						if(dp[i][j-b[i]]+1>max(dp[i-1][j],dp[i][j-1])){
							dd[j]=dd[j-b[i]]+1;
							dp[i][j]=dp[i][j-b[i]]+1;
						}else if(dp[i][j-b[i]]+1<=max(dp[i-1][j],dp[i][j-1]) and max(dp[i-1][j],dp[i][j-1])>dp[i][j]){
							dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
							dd[j]=dd[j-b[i]];
						}	
					}
					if(dd[j-a[i]]%2==0){
						if(dp[i][j-a[i]]+1>max(dp[i-1][j],dp[i][j-1]) and dp[i][j-a[i]]+1>dp[i][j]){
							dd[j]=dd[j-a[i]]+1;
							dp[i][j]=dp[i][j-a[i]]+1;
						}else if(dp[i][j-a[i]]+1<=max(dp[i-1][j],dp[i][j-1]) and max(dp[i-1][j],dp[i][j-1])>dp[i][j]){
							dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
							dd[j]=dd[j-a[i]];
						}
					}
					
				}
			}		
		}
			
	}
	cout<<dp[n][m];
	return 0;
} 
