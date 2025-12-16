#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
vector<int>ve[8005];
int dp[8005];
int siz[8005];
void dfs(int x){
	siz[x]=1;
	for(int i=0;i<ve[x].size();i++){
		dfs(ve[x][i]);
		siz[x]+=siz[ve[x][i]];
		dp[x]=max(dp[x],dp[ve[x][i]]);
	}
	dp[x]+=siz[x];
}
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	dp[i]=0;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		ve[x].push_back(i);
	}
	if(m==2){
		cout<<n+1<<'\n';
		return;
	}
	dfs(1);
	cout<<dp[1]<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	int t=1;
	cin>>t;
	while(t--)solve();
	return 0;
}
// Tiat Siba Igunareo
