#include <bits/stdc++.h>
using namespace std;
const int N=1e5+2;
int w[N*2],dp[N*2],v[N*2],cnt=1;
int n,m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		w[cnt]=x+y;
		v[cnt++]=2;
		w[cnt]=x;
		v[cnt++]=1;
	}
	for(int i=1;i<=cnt;i++){
		if(i%2==1){
			for(int j=w[i];j<=m;j++){
				dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
			}
		}
		else{
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
			}
		}
	}
	cout<<dp[m]<<endl;
	return 0;
}
