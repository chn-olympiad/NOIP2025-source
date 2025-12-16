#include<iostream>
#define M 10010
#define N 100100
using namespace std;
int w[N*2],dp[M],v[N*2];
int read();
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read();
	for(int i=1;i<=n;i++){
		int x=read(),y=read();
		w[i+n]=x,v[i+n]=1;
		w[i]=x+y,v[i]=2;
	}
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[j]=j-w[i]<0?dp[j]:max(dp[j],dp[j-w[i]]+v[i]);

		}
	}
	for(int i=1+n;i<=n*2;i++){
		for(int j=m;j>=0;j--){
			dp[j]=j-w[i]<0?dp[j]:max(dp[j],dp[j-w[i]]+v[i]);

		}
	}
	cout<<dp[m];
	return 0;
}
int read(){
	int x;
	scanf("%d",&x);
	return x;
}

