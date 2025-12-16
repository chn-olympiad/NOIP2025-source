#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 8114
vector<int> son[N];
int fa[N];
ll dp[N][N];//u子树、集合内最大元素到j-1的最大价值 
ll tmp[N];
int sz[N];
int n;
void dfs(int u) {
	for(int i=0;i<son[u].size();i++) {
		int v=son[u][i];
		dfs(v);
		for(int j=1;j<=sz[u];j++) {
			for(int k=1;k<=sz[v];k++) {
				tmp[j+k]=max(tmp[j+k],max(dp[u][j],dp[v][k]));
			}
		}
		for(int j=1;j<=sz[u];j++) {
			for(int k=1;k<=sz[v];k++) {
				tmp[max(j,k)]=max(tmp[max(j,k)],dp[u][j]+dp[v][k]);
			}
		}
		sz[u]+=sz[v];
		for(int i=1;i<=sz[u];i++) dp[u][i]=tmp[i];
	}
	sz[u]+=1;
	for(int i=sz[u];i>=2;i--) dp[u][i]=dp[u][i-1]+i;
	dp[u][1]=1;
}
ll ans=0;
int val[N];
bool fl[N];
vector<int> sons[N];
void dfs_sons(int u,int rt) {
	sons[rt].push_back(u);
	for(int i=0;i<son[u].size();i++) {
		int v=son[u][i];
		dfs_sons(v,rt);
	}
}
void dfs_f(int u) {
	if(u>n) {
		ll ans2=0;
		for(int i=1;i<=n;i++) {
			for(int j=0;j<sons[i].size();j++) {
				fl[val[sons[i][j]]]=true;
			}
			ll ans3=0;
			for(int j=0;j<=n;j++) {
				if(not(fl[j])) {
					ans3=j;
					break;
				}
			}
			for(int j=0;j<=n;j++) fl[j]=false;
			ans2+=ans3;
		}
		ans=max(ans,ans2);
		return;
	}
	for(int i=0;i<n;i++) {
		val[u]=i;
		dfs_f(u+1);
	} 
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int T;
	cin>>T;
	while(T--) {
		int m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) sz[i]=0; 
		for(int i=2;i<=n;i++) {
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		ans=0;
		if(n<=7) {
			for(int i=1;i<=n;i++) sons[i].clear();
			for(int i=1;i<=n;i++) dfs_sons(i,i);
			for(int i=1;i<=n;i++) sort(sons[i].begin(),sons[i].end());
			dfs_f(1);
			cout<<ans<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++) {
			for(int j=0;j<=n;j++) dp[i][j]=0;
		}
		dfs(1);
		for(int i=1;i<=n;i++) ans=max(ans,dp[1][i]);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++) son[i].clear(); 
	}
	return 0;
}
