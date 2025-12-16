#include<bits/stdc++.h>
using namespace std;
const int N=20;
int mex[1<<N];
int dp[N][1<<N],n,m;
vector<int>g[N];
vector<int>vec[N],vec2;
void dfs(int u){
	cerr<<u<<'\n';
	if(g[u].size()==0){
		for(int i=0;i<=n;i++)vec[u].push_back(1<<i),dp[u][1<<i]=(i==0);return;
	}
	vec[u].push_back(0),dp[u][0]=0;
	for(int v:g[u]){
		dfs(v);
		vector<int>vec2;
		for(int s1:vec[v])for(int s2:vec[u]){
			if(dp[u][s1|s2]<0)vec2.push_back(s1|s2);
			dp[u][s1|s2]=max(dp[u][s1|s2],dp[v][s1]+dp[u][s2]);
			cerr<<u<<' '<<s1<<' '<<s2<<' '<<dp[u][s1|s2]<<'\n';
		}
		for(int x:vec2)vec[u].push_back(x);
	}
	vector<int>vec2;
	for(int s:vec[u]){
		for(int i=0;i<=n;i++){
			if(dp[u][s|(1<<i)]<0)vec2.push_back(s|(1<<i));
			dp[u][s|(1<<i)]=max(dp[u][s|(1<<i)],dp[u][s]+mex[s|(1<<i)]);
		}
	}
}
void solve(){
	cin>>n>>m;
	memset(dp,0xc0,sizeof(dp));
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		g[x].push_back(i);
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<(1<<(n+1));i++)ans=max(ans,dp[1][i]);
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
//	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	for(int i=1;i<(1<<N);i++){
		if(~i&1)mex[i]=0;
		else mex[i]=mex[i>>1]+1;
	}
	int T;cin>>T;while(T--)solve();
}
