#include <bits/stdc++.h>
#define int long long
using namespace std;
vector<int> graph[300000];
int hvy[300000], sz[300000], top[300000], dep[300000];
void calc(int pos,int fa){
	sz[pos] = 1; dep[pos] = dep[fa] + 1;
	for(int i=0;i<graph[pos].size();i++){
		if(graph[pos][i] != fa){
			calc(graph[pos][i], pos);
			sz[pos] += sz[graph[pos][i]];
			if(sz[hvy[pos]] < sz[graph[pos][i]]) hvy[pos] = graph[pos][i];
		}
	}
}
void dfs(int pos,int tp){
	top[pos] = tp;
	if(hvy[pos]) dfs(hvy[pos], tp);
	for(int i=0;i<graph[pos].size();i++){
		if(graph[pos][i] != hvy[pos]){
			dfs(graph[pos][i], graph[pos][i]);
		}
	}
}
int sum = 0, md = 0;
int dp[300000];
void yoimiya(int pos,int fa){
//	cout << pos << endl; 
	int res = 0;
	for(int i=0;i<graph[pos].size();i++){
		if(graph[pos][i] != hvy[pos]){
			if(dep[graph[pos][i]] >= md){
				res += sz[graph[pos][i]];
			}
			else yoimiya(graph[pos][i], pos);
		}
	}
	if(hvy[pos])yoimiya(hvy[pos], pos), dp[pos] = dp[hvy[pos]] + res + 1;
	sum += dp[pos] + 1;
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--){
		int n,m;cin>>n>>m;m++;
		for(int i=1;i<=n;i++) graph[i].clear(), sz[i] = hvy[i] = top[i] = dep[i] = 0;
		for(int i=2;i<=n;i++){
			int x;cin>>x; graph[x].push_back(i);
		}
		calc(1, 0);
		int ans = 0;
		for(int i=1;i<=m;i++){
			md = i;
			sum = 0;
			for(int j=1;j<=n;j++) dp[j] = 0;
			yoimiya(1, 0);
//			for(int j=1;j<=n;j++) cout<<dp[j] << ' ';cout<<endl; 
			ans = max(ans, sum);
		}
		cout << ans << endl; 
	}
} 
