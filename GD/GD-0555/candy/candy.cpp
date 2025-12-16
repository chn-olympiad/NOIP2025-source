#include<bits/stdc++.h>
using namespace std;
int n,m;
int a[100010],b[100010];
int candy[1010][1010];
int candy_size[100010];
int dp[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	
	for(int i=1;i<=n;i++){
		candy[i][a[i]]=1;
		candy[i][a[i]+b[i]]=2;
		int p=2;
		for(int j=1;(1<<j)*(a[i]+b[i])<=m;j++){
			p=j;
			candy[i][(1<<j)*(a[i]+b[i])]=candy[i][(1<<(j-1))*(a[i]+b[i])]*2;
		}
		
		
	}
	
	
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=m;j++){
//			cout<<candy[i][j]<<" ";
//		}
//		cout<<'\n';
//	}

    for(int i=1;i<=n;i++){
    	for(int k=m;k>=a[i];k--){
    		dp[k]=max(dp[k],dp[k-a[i]]+candy[i][a[i]]);
		}
    	for(int j=0;(1<<j)*(a[i]+b[i])<=m;j++){
//    		cout<<(1<<j)*(a[i]+b[i])<<"\n";
	    	for(int k=m;k>=(1<<j)*(a[i]+b[i]);k--){
	    		dp[k]=max(dp[k],dp[k-(1<<j)*(a[i]+b[i])]+candy[i][(1<<j)*(a[i]+b[i])]);
			}
		}
	}


	cout<<dp[m];
	return 0;
}
