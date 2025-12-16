#include<bits/stdc++.h>
using namespace std;
long long n,m,w[200006],dp[10005],v[200006];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long a,b;
	if(n==1){
		long long a,b;
		cin>>a>>b;
		int k=m/(a+b);
		m=m-k*(a+b);
		if(m>=a){
			cout<<k*2+1;
		}
		else{
			cout<<k*2;
		}
		return 0;
	}
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		w[i]=a;
		v[i]=1;
		w[i+n]=a+b;
		v[i+n]=2;
	}
	for(int i=1;i<=2*n;i++){
		for(int j=w[i];j<=m;j++){
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	cout<<dp[m];
	return 0;
}
