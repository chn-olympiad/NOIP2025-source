#include<bits/stdc++.h>
using namespace std;
long long t,c,n,m,pr[1238],dig[20];
bool cmp(int x,int y){
	return x>y;
}
struct candy{
	long long b,div;
}a[1238];
bool cmp2(candy x,candy y){
	if(x.div!=y.div)return x.div>y.div;
	else return x.b>y.b;
}
int fac[1238];
int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin >> c >> t;
	fac[0]=1;
	for(int i=1;i<=1001;i++)fac[i]=fac[i-1]*2%mod;
	while(t--){
		int ans=0;
		cin >> n >> m;
		for(int i=1;i<=n;i++)cin >> pr[i];
		if(m==2*n-1)cout << fac[n] << endl;
		else if(m==2){
		sort(pr+1,pr+1+n,cmp);
			int ttop=pr[1];
			for(int i=2;i<=n;i++){
				if(pr[i]*2<=ttop||pr[i]==ttop)break;
				for(int j=i+1;j<=n;j++){
					if(pr[i]+pr[j]<ttop){
						ans=(ans+fac[n-j+1])%mod;
						break;
					}
					if(j==n)ans++;
				}
			}
			cout << ((fac[n]-ans)%mod+mod)%mod << endl;
			//cout << ans << endl;
		}
		else if(n<=10){
			int ans=0;
			for(int i=0;i<fac[n];i++){
				long long I=i,res1=0,res2=0,dp[12][25]={},M=m;
				for(int j=1;j<=n;j++)dig[j]=I%2,I/=2;
				for(int j=1;j<=n;j++){
					if(dig[j])a[j].div=pr[j]*2,a[j].b=1;
					else a[j].div=pr[j],a[j].b=2,dig[j]=2;
				}
				sort(a+1,a+1+n,cmp2);
				for(int j=1;j<=n;j++){
					if(a[j].b<=M){
						M-=a[j].b;
						res1=(res1+a[j].div*a[j].b);
					}
				}
				for(int j=0;j<=n;j++)for(int k=0;k<=m;k++)dp[j][k]=-1;
				dp[0][0]=0;
				for(int j=1;j<=n;j++){
					for(int k=0;k<=m;k++){
						if(dp[j-1][k]>=0&&k+dig[j]<=m)dp[j][k+dig[j]]=max(dp[j][k+dig[j]],dp[j-1][k]+pr[j]);
						dp[j][k]=max(dp[j][k],dp[j-1][k]);
					}
				}
				for(int j=1;j<=m;j++)for(int k=1;k<=n;k++)res2=max(res2,dp[k][j]);
				//cout << res2 << " " << i << endl;
				res2=(res2*2);
				if(res1==res2)ans++;
			}
			cout << ans << endl;
		}
	}
	return 0;
}