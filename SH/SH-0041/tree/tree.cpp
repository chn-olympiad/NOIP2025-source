#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,m;
vector<int> a[5005];
int sz[5005];
ll dp[5005][5005],tmp[5005];
void dfs(int u,int f){
	sz[u] = 0;
	dp[u][0] = 0;
	for(int v:a[u]){
		if(v==f) continue;
		dfs(v,u);
		for(int i = 0;i<=n;i++) tmp[i] = -1e18;
		for(int i = 0;i<=sz[u];i++){
			for(int j = 0;j<=sz[v];j++){
				if(i==j) tmp[i] = max(tmp[i],dp[u][i] + dp[v][j]);
				else{
					int num = (i>j ? i + sz[v]-j:j+sz[u]-i);
					for(int k = max(i,j);k<=num;k++){
						tmp[k] = max(tmp[k],dp[u][i] + dp[v][j]);
					}
				}
			}
		}
		sz[u] += sz[v];
		//cout<<"u:"<<u<<endl;
		//for(int i = 0;i<=sz[u];i++) cout<<dp[u][i]<<" ";cout<<endl;
		for(int i = 0;i<=sz[u];i++) dp[u][i] = tmp[i];
	}
	sz[u]++;
//	cout << u <<":";
//	for(int i = 0;i<=sz[u];i++) cout << dp[u][i] <<" ";cout<<endl;
	for(int i = sz[u];i>0;i--){
		dp[u][i] = max(dp[u][i]+i,dp[u][i-1]+i);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i = 2;i<=n;i++){
			int f;scanf("%d",&f);
			a[f].push_back(i);
		}
		for(int i = 1;i<=n;i++)for(int j = 0;j<=n;j++) dp[i][j] = -1e18;
		dfs(1,0);
		ll ans = 0;
		for(int i = 0;i<=n;i++) ans = max(ans,dp[1][i]);
		/*for(int i = 1;i<=n;i++){
			for(int j = 0;j<=n;j++){
				cout << dp[i][j] << " ";
			}
			cout<<endl; 
		}*/
		printf("%lld\n",ans);
		for(int i = 1;i<=n;i++) a[i].clear();
		
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
