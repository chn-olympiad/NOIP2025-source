#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define MOD 998244353
ll c,t,n,m,a[5005];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool fA=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1]) fA=0;
		}
		if(fA){ //性质A特判 
			cout<<(1<<n)%MOD<<endl;
			continue;
		}
		sort(a+1,a+n+1);
		ll dp[5005][3]; //0:没除以2  1: 除以2
		dp[1][0]=1;
		dp[1][1]=1;
		for(int i=m;i<=n;i++){
			//cout<<a[i]<<' '<<a[i-1]<<endl;
			if((a[i]/2)>=a[i-1]){
				dp[i][0]=(dp[i-1][0]+dp[i-1][1])%MOD;
				dp[i][1]=(dp[i-1][0]+dp[i-1][1])%MOD;
			}
			else{
				dp[i][0]=(dp[i-1][0]+dp[i-1][1])%MOD;
				dp[i][1]=(dp[i-1][1])%MOD;
			}
		}
//		for(int i=1;i<=n;i++){
//			cout<<dp[i][0]<<' '<<dp[i][1]<<endl;
//		}
		cout<<(dp[n][0]+dp[n][1])%MOD<<endl;  
	}
	return 0;
}

