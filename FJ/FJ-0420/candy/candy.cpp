#include<bits/stdc++.h>
using namespace std;
typedef long long int LL;

LL n, m, ans;
LL a[100114][2];
bool sta[10114][1145];
bool isA  = true;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		if(a[i][0] != a[i][1]){
			isA = false;
		}
	}
	
	if(isA){
		vector<LL> dp(m+1,0);
		for(int i=1;i<=n;i++){
			dp[a[i][0]] = 1;
		} 
		for(int j=1;j<=m;j++){
			for(int i=1;i<=n;i++){
				if(dp[j] != 0 && j+a[i][0] <= m){
					dp[j+a[i][0]] = max(dp[j+a[i][0]], dp[j]+1);
				}
			}
		}
		
		for(int j=0;j<=m;j++){
			ans = max(ans, dp[j]);
		}
		cout<<ans<<'\n';
	}
	
	else if(n<=10){
		vector<vector<LL> > dp(m+1,vector<LL>((1<<n)+1, 0));
		for(int i=1;i<=n;i++){
			dp[a[i][0]][(1<<(i-1))] = 1;
		}
		for(int j=1;j<=n;j++){
			for(int k=0;k<(1<<n);k++){
				if(dp[j][k] != 0){
					for(int i=1;i<=n;i++){
						if((k & (1<<(i-1))) == 0 && j+a[i][0]<=m){
							dp[j+a[i][0]][k ^ (1<<(i-1))] = max(dp[j+a[i][0]][k ^ (1<<(i-1))], dp[j][k] + 1);
						}
						if((k & (1<<(i-1))) == 1 && j+a[i][1]<=m){
							dp[j+a[i][1]][k ^ (1<<(i-1))] = max(dp[j+a[i][1]][k ^ (1<<(i-1))], dp[j][k] + 1);
						}
					} 
				}
			}
		}
		
		for(int j=0;j<=m;j++){
			for(int k=0;k<(1<<n);k++){
				ans = max(ans, dp[j][k]);
			}
		}
		cout<<ans<<'\n';
	}
	
	else {
		cout<<m/n<<'\n';
	}
	return 0;
}
