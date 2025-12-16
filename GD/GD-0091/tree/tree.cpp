#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8005,inf=1e9;
vector<int>e[N];
int dp[N][1<<7],n,p[1<<7];
int js(int x){
	for(int i=0;i<n;i++){
		int h=(x>>i)&1;
		if(!h){
			return i;
		}
	}
	return n;
}
void dfs(int x){
	for(int i=0;i<(1<<n);i++){
		dp[x][i]=-inf;
	}
	for(int i=0;i<n;i++){
		dp[x][1<<i]=js(1<<i);
	}
	for(int y:e[x]){
		dfs(y);
		for(int i=0;i<(1<<n);i++){
			p[i]=dp[x][i];
			dp[x][i]=-inf;
		}
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<(1<<n);j++){
				int to=(i|j);
				dp[x][to]=max(dp[x][to],dp[y][i]+p[j]-js(j)+js(to));
			}
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		int m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[x].push_back(i);
		}
		if(n<=7){
			dfs(1);
			int ans=0;
			for(int i=0;i<(1<<n);i++){
				ans=max(ans,dp[1][i]);
			}
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}
