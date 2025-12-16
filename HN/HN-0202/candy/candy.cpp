#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int n,x[N],y[N],m,w[N];
map<int,int>dp;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool f=0;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])f=1;
	}
	if(f==0){
		for(int i=1;i<=n;i++)w[i]=x[i];
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				if(j>=w[i])dp[j]=max(dp[j],dp[j-w[i]]+1);
			}
		}
		cout<<dp[m];
		return 0;
	}
	else{
		int cnt=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				if(cnt==1){
					if(j>=x[i])dp[j]=max(dp[j],dp[j-x[i]]+1);
					cnt=2;
				}
				else{
					if(j>=y[i])dp[j]=max(dp[j],dp[j-y[i]]+1);
					cnt=1;
				}
			}
		}
		cout<<dp[m];
		return 0;
	}
return 0;
}

