#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int n,m;
int a[5005];
int dp[2][10005][2];
int s[5005];
void slv(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	int p=0,q=1;
	for(int i=0;i<=m;i++){
		dp[p][i][0]=1;
		dp[p][i][1]=0;
	}
	s[0]=1;
	for(int i=1;i<=n;i++){
		swap(p,q);
		for(int j=0;j<=m;j++){
			dp[p][j][0]=0;
			dp[p][j][1]=0;
		}
		for(int j=0;j<=m;j++){
			if(j==0){
				dp[p][j][0]=dp[p][j][1]=dp[q][j][0]+dp[q][j][1];
				continue;
			}
			if(j>2){
				dp[p][j][0]=dp[q][j-1][0]+dp[q][j-1][1];
				dp[p][j][1]=dp[q][j-2][0]+dp[q][j-2][1];
				continue;
			}
			if(j==1){
				dp[p][j][0]=dp[q][j-1][0]+dp[q][j-1][1];
				
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);//我还是输了。 
	freopen("sale.out","w",stdout);
	//freopen(".out","w",stderr);
	int tid,t;
	cin>>tid>>t;
	while(t--){
		slv();
	} 
	return 0;
}
