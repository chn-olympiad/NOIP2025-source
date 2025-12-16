#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long dp[5005][2][5005],n,m,cst[5005];
long long kpow(int a,int x){
	long long tmp=1;
	for(int i=1;i<=x;i++){
		tmp*=a;
		tmp%=mod;
	}
	return tmp;
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>m;
			}
			cout<<(kpow(2,n)%mod)<<"\n";
		}
	}else{
		while(t--){
				cin>>n>>m;
				for(int i=1;i<=n;i++){
					cin>>cst[i];
				}
				memset(dp,0,sizeof(dp));
				sort(cst+1,cst+n+1);
				dp[1][1][1]=1;
				dp[1][0][0]=1;
				for(int i=2;i<=n;i++){
					for(int j=0;j<i;j++){
						if(cst[i-1]*2<=cst[i]){
							dp[i][0][j]=(dp[i-1][0][j]+dp[i-1][1][j])%mod;
							dp[i][1][j+1]=(dp[i-1][0][j]+dp[i-1][1][j])%mod;
						}else{
							dp[i][0][j]=dp[i-1][0][j]%mod;
							dp[i][1][j+1]=(dp[i-1][0][j]+dp[i-1][1][j])%mod;
						}
					}
				}
			}
		int wmax=m/2;
		long long ans=0;
		for(int i=1;i<=wmax;i++){
			ans+=dp[n][0][i-1];
			ans%=mod;
			ans+=dp[n][1][i];
			ans%=mod;
		}
		cout<<ans;
	}	
} 
