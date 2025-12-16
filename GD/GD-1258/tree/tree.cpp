#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8e3;
int n,m,fa[N+7],in[N+7],ans[N+7],num[N+7],sz[N+7],ans2;
vector<int>edge[N+7];
void init(){
	memset(fa,0,sizeof(fa));
	memset(in,0,sizeof(in));
	memset(sz,0,sizeof(sz));
	memset(ans,0,sizeof(ans));
	memset(num,0,sizeof(num));
	for(int i=1;i<=n;i++)edge[i].clear();
}
void dfs(int x){
	sz[x]++;
	if(!edge[x].size()){
		ans[x]=1;
		num[x]=0;
		sz[fa[x]]+=1;
		in[fa[x]]--;
		if(!in[fa[x]])dfs(fa[x]);
		return;
	}
	int p=edge[x][0];
	for(int i=0;i<edge[x].size();i++){
		int y=edge[x][i];
		if(num[y]>num[p])p=y;
	}
	num[x]=num[p]+edge[x].size();
	ans[x]=num[x]+1;
	for(int i=0;i<edge[x].size();i++){
		int y=edge[x][i];
		if(y==p)continue;
		ans[y]--;
	}
	in[fa[x]]--;
	sz[fa[x]]+=sz[x];
	if(!in[fa[x]])dfs(fa[x]);
	return;
}
void dfs2(int u,int d){
	//cout<<u<<'\n';
	ans2+=sz[u];
	if(!edge[u].size())return;
	int p=edge[u][0];
	for(int i=0;i<edge[u].size();i++){
		int v=edge[u][i];
		if(sz[v]>sz[p])p=v;
	}
	dfs2(p,d+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			edge[fa[i]].push_back(i);
			in[fa[i]]++;
		}
		for(int i=1;i<=n;i++){
			if(!in[i]){
				dfs(i);
			}
		}
		int ans1=0;
		for(int i=1;i<=n;i++){
			ans1+=ans[i];
		}
		ans2=0;
		dfs2(1,1);
		cout<<max(ans1,ans2)<<'\n';
	}
	return 0;
}
