#include <bits/stdc++.h>
using namespace std;
int n,m,ans;
int p[8010],dep[8010],cnt[8010];
int t,dp[8010],value[8010];
vector<int> edge[8010];
inline void init(int x){
	dep[x]=dep[p[x]]+1;
	int sz=edge[x].size();
	for (int i=0;i<sz;++i){
		int v=edge[x][i];
		init(v);
		cnt[x]+=cnt[v];
	}
	++cnt[x];
}
inline void dfs(int x){
	int sz=edge[x].size(),maxv=0;
	if (sz==0) return;
	if (sz+1==cnt[x]) {value[x]=cnt[x]-1;return;}
	for (int i=0;i<sz;++i){
		int v=edge[x][i];
		dfs(v);
		maxv=max(maxv,value[v]);
	}
	value[x]=maxv+1;
}
inline void calc(int x){
	int sz=edge[x].size();
	if (sz==0){
		if (edge[p[x]].size()+1==cnt[p[x]]) return;
		dp[x]=1;
		return;
	}
	if (sz+1==cnt[x]) {dp[x]=cnt[x]+1;return;}
	for (int i=0;i<sz;++i){
		int v=edge[x][i];
		calc(v);
		dp[x]+=dp[v];
	}
	dp[x]+=value[x]+1;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while (t--){
		cin>>n>>m;++m;
		ans=0;
		for (int i=1;i<=n;++i){
			dp[i]=0;
			dep[i]=0;cnt[i]=0;
			edge[i].clear();
		}
		for (int i=2;i<=n;++i){
			cin>>p[i];
			edge[p[i]].push_back(i);
		}
//		for (int i=1;i<=n;++i){
//			for (int j=0;j<edge[i].size();++j) cout<<edge[i][j]<<' ';
//			cout<<endl;
//		}
		init(1);
		dfs(1);
//		for (int i=1;i<=n;++i) cout<<dep[i]<<' '<<cnt[i]<<endl;
//		for (int i=1;i<=n;++i) cout<<value[i]<<' ';
//		cout<<endl;
		calc(1);
		cout<<dp[1]<<'\n';
	}
	return 0;
}
