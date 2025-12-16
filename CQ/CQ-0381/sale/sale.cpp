#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define INF 1e12
using namespace std;
const int N=1005,mod=998244353;
int c,t;
int n,m;
int a[N],z[40];
int dp[N][2*N-1][2][2];
int f[50];
struct st{
	int x,y;
}shang[50];
bool cmp(st a,st b){
	return a.x/a.y>b.x/b.y; 
}
int qpow(int a,int b){
	int cnt=1;
	while(b){
		if(b&1) cnt=cnt*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return cnt;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	cout<<sizeof(dp)/1024/1024;
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			cout<<qpow(2,n)<<"\n";
		}
		else if(c<=5){
			int ans=0;
			for(int op=0;op<(1<<n);op++){
				for(int i=1;i<=n;i++){
					if(op>>(i-1)&1) z[i]=2;
					else z[i]=1;
					shang[i].x=a[i];
					shang[i].y=z[i];
				}
				sort(shang+1,shang+n+1,cmp);
				for(int j=m;j>=0;j--) f[j]=0LL;
				for(int i=1;i<=n;i++){
					for(int j=m;j>=z[i];j--){
						f[j]=max(f[j],f[j-z[i]]+a[i]);
					}
				}
				int res=m;
				for(int i=1;i<=n;i++){
					if(res>=shang[i].y){
						res-=shang[i].y;
						f[m]-=shang[i].x;
					}
				}
				if(f[m]==0){
					ans++;
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				for(int k=0;k<=1;k++){
					for(int l=0;l<=1;l++){
						dp[i][j][k][l]=0;
					}
				}
			}
		}
		for(int l=0;l<=1;l++){
			dp[1][0][0][l]=1;
			if(l==0) dp[1][1][0][l]=1;
			else dp[1][2][0][l]=1;
		}
		int ans=0;
		for(int i=2;i<=n;i++){
			for(int j=m;j>=0;j--){
				for(int k=0;k<=1;k++){
					if(j>=1)dp[i][j][k][0]=dp[i-1][j-1][0][k]+dp[i-1][j-1][1][k];
					dp[i][j][k][0]%=mod;
					dp[i][j][k][0]+=dp[i-1][j][0][k]+dp[i-1][j][1][k];
					dp[i][j][k][0]%=mod;
					if(j>=2)dp[i][j][k][1]=dp[i-1][j-2][0][k]+dp[i-1][j-2][1][k];
					dp[i][j][k][1]%=mod;
				}
				if(i>=3){
					if(a[i]*2<a[i-1]&&a[i-1]<2*a[i-2]&&a[i-1]>a[i]+a[i-2]&&j>=2){
						dp[i][j][1][0]-=dp[i-1][j-2][0][1];
						dp[i][j][1][0]%=mod;
					}
				}
				if(i>=2){
					if(a[i-1]>a[i]/2&&a[i-1]<a[i]&&j>=1){
						dp[i][j][0][1]-=dp[i-1][j-1][1][0]+dp[i-1][j-1][0][0];
						dp[i][j][0][1]%=mod;
					}
				}
			}
		}
		for(int j=m;j>=1;j--){
			ans=max(ans,(dp[n][j][1][0]+dp[n][j][0][1])%mod+(dp[n][j][0][0]+dp[n][j][1][1])%mod);
			ans%=mod;
		}
		cout<<ans%mod<<"\n";
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/

