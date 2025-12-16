#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define LL long long
int T,n,m,p[8005];
// leave oi
// yi ge tui yi oier
int dep[8005];
int maxdep[8005];
//vector<vector<int>>point;
int deep;
//int k[8005];
int val[8005];
LL ans;
void dfs(int u,vector<vector<int>>&tu){
	//point[dep[u]].emplace_back(u);
	//k[u]=1;
	maxdep[u]=dep[u];
	for(int i=0;i<tu[u].size();i++){
		
		int v=tu[u][i];//cout<<v<<"\n";
		//cout<<v<<"\n";
		dep[v]=dep[u]+1;
		dfs(v,tu);
		//k[u]+=k[v];
		maxdep[u]=max(maxdep[u],maxdep[v]);
	}
	return;
}
bool cmp(int x,int y){
	return maxdep[x]>maxdep[y];
}
void dfs2(int u,vector<vector<int>>&tu){
	sort(tu[u].begin(),tu[u].end(),cmp);
	//cout<<u<<"\n";
	//cout<<tu[u].size()<<"\n";
	bool ok=0;
	for(int i=0;i<tu[u].size();i++){
		int v=tu[u][i];
		if(maxdep[v]==dep[v]){
			val[v]=val[u];val[u]++;
			dfs2(v,tu);ok=1;
			if(val[v]==0)ans++;
		}
		else{
			dfs2(v,tu);
			val[u]=max(val[u],val[v]+1);ok=1;
		}
	}
	//cout<<u<<" "<<val[u]<<"\n";
	if(ok)ans+=val[u]+1;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=1;
	cin>>T;
	while(T--){
		cin>>n>>m;
		vector<vector<int>>tu(n+5);
		dep[1]=0;deep=0;
		for(int i=1;i<=n+1;i++)val[i]=dep[i]=maxdep[i]=0;
		//point.clear();
		//point.resize(n+5);
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			tu[p[i]].emplace_back(i);
		}
		dfs(1,tu);
		dfs2(1,tu);
		cout<<ans<<"\n";
	}
	return 0;
}
