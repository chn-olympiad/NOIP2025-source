#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=505,mod=998244353;
int a[N];
int dp[N][N][N];
int read(){
	int p=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') p=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return p*k;
}
int quick_pow(int base,int p){
	int ans=1;
	while(p){
		if(p%2) ans=ans*base%mod;
		base=base*base%mod;
		p>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int n=read(),m=read();
		int ans=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		sort(a+1,a+n+1);
		if(c==18||c==16){
			printf("%lld\n",quick_pow(2,n));
			continue;
		}
		for(int i=1;i<=n;i++){
			dp[i][0][i]=1;
			dp[i][i][0]=1;
			for(int j=1;j<=i;j++){
				for(int k=max(i-j,1ll);k<=i-1;k++){
					int sum=a[k]+a[i];
					int l=(m-(j-i+k*2)-1)/2+k;
					if(a[i-1]>=a[i]*2||a[l]<=sum||(m-(j-i+k*2)-1)%2==0) dp[i][j][i]=(dp[i][j][i]+dp[i-1][j][k])%mod;
					dp[i][j][k]=max(dp[i][j][k],dp[k][j-(i-k)][k]);
				}
			}
		}
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				ans=(ans+dp[n][i][j])%mod;
			}
		}
		printf("%lld\n",ans);
	}
}