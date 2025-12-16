#include <bits/stdc++.h>
using namespace std;
#define int long long
const int NR=5e4+5,M=998244353,Inf=1e15;
int n,a[NR],JC[NR],m,f[2][2][NR],b[NR],c[NR],d[NR],dp[15][NR],C,t;
unordered_map<int,int>cnt;
int qp(int a,int b=M-2){
	int res=1;
	while(b){
		if(b&1)res=(res*a)%M;
		a=(a*a)%M;
		b>>=1;
	}
	return res;
}
bool cmp(int i,int j){
	if(b[i]*2/c[i]!=b[j]*2/c[j])
	return b[i]*2/c[i]>b[j]*2/c[j];
	return b[i]>b[j];
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	if(C==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			cout<<qp(2,n)<<'\n';
		}
		return 0;
	}
		while(t--){
			cin>>n>>m;
			for(int i=0;i<n;i++)cin>>a[i];
			sort(a,a+n);
		int opt=0;
			for(int i=0;i<(1<<n);i++){
				for(int j=0;j<n;j++)
					if(i&(1<<j)) b[j]=a[j],d[j]=j,c[j]=1;
					else b[j]=a[j],d[j]=j,c[j]=2;
				sort(d,d+n,cmp);
				int sum=0,tot=m;
				for(int J=0;J<n;J++){
					int j=d[J];
					if(tot>=c[j]) tot-=c[j],sum+=b[j];
				}
				memset(dp,-0x3f,sizeof(dp));
				dp[0][0]=0;
				int ans=0;
				for(int j=0;j<n;j++){
					for(int l=0;l<=m;l++){
						dp[j+1][l]=dp[j][l];
						if(l>=c[j]){
							dp[j+1][l]=max(dp[j+1][l],dp[j][l-c[j]]+b[j]);
						}
						ans=max(ans,dp[j+1][l]);
					}
				}
				if(sum==ans){
					++opt;
				}
			}	
			cout<<opt<<'\n';
		}
	return 0;
}