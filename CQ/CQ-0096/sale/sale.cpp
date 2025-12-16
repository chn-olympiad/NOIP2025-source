#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=505;
const int mod=998244353;
int n,m;
int a[MAXN];
int sum[MAXN];
int inv[MAXN];
int dp[MAXN][MAXN];
int qpow(int a,int b){
	int ret=1;
	while(b){
		if(b&1){
			ret=ret*a;
			ret%=mod;
		}
		a=a*a;
		a%=mod;
		b>>=1;
	}
	return ret;
}
void init(){
	sum[0]=1;
	inv[0]=1;
	for(int i=1;i<=MAXN-5;i++){
		sum[i]=sum[i-1]*i;
		sum[i]%=mod;
		inv[i]=qpow(sum[i],mod-2);
	}
	return;
}
int C(int n,int m){
	if(n<m){
		return 0;
	}
	return sum[n]*inv[m]%mod*inv[n-m]%mod;
}
signed main(){
	//freopen("sale2.in","r",stdin);
	//freopen("LZM.out","w",stdout);
	init();
	int c;
	int T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//			cout<<endl;
//		}
//		dp[0][m]=1;
//		int ans=0;
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=m;j++){
//				if(j>=2){
//					dp[i][j-2]+=dp[i-1][j];
//				}
//				if(j>=1){
//					dp[i][j-1]+=dp[i-1][j];
//				}
//				for(int k=i+1;k<=n;k++){
//					for(int p=k+1;p<=n;p++){
//						if(a[p]+a[k]>a[i]&&(a[p]*2>a[i]||a[k]*2>a[i])){
//							if(j>=2){
//								cout<<"i="<<i<<" "<<j<<" "<<k<<" "<<p<<" "<<dp[i-1][j]<<" "<<C(p-i-1,j-2)<<" "<<qpow(2,n-p)<<endl;
//								ans+=dp[i-1][j]*C(k-i-1,j-2)%mod*qpow(2,n-p)%mod;
//								ans+=dp[i-1][j]*C(k-i-1,j-3)%mod;
//								ans%=mod;
//							}
//						}
//					}
//					if(j==1){
//						ans+=dp[i-1][j]*qpow(2,n-k)%mod;
//						ans+=dp[i-1][j];
//						ans%=mod;
//					}
//					//ans+=dp[i-1][0];
//				}
//			
//			}
//		}
//		cout<<ans<<endl;
//		dp[0][m][0][0][0]=1;
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=m;j++){
//				for(int k=0;k<=n;k++){
//					for(int p=0;p<=n;p++){
//						for(int q=0;q<=n;q++){
//							if(j>=2){
//								if(k==0){
//									dp[i][j][i][p][q]+=dp[i-1][j][k][p][q];
//								}else{
//									dp[i][j][k][p][q]+=dp[i-1][j][k][p][q];
//								}
//							}
//							
//						}
//					}
//				}
//			}
//		}
	}
	return 0;
}
