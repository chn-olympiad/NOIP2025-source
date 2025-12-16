#include<bits/stdc++.h>
using namespace std;

vector<int> e[8010];
int cnt[8010],dep[8010],n,m,ans;

void dfs(int u,int fa){
	for(auto v:e[u])if(v!=fa){
		dfs(v,u);
		dep[u]=max(dep[v]+1,dep[u]);
	}if(e[u].size()==1) dep[u]=cnt[fa]++;
	if(e[u].size()==1&&!dep[u]) ans++;
	else if(e[u].size()>1) ans+=dep[u]+1;
//	cout<<u<<' '<<dep[u]<<'\n';
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		ans=0;
		memset(dep,0,sizeof(dep));
		memset(cnt,0,sizeof(cnt));
		for(int i = 1;i <= n;i++) e[i].clear();
		cin>>n>>m;
		for(int i = 2,x;i <= n;i++) cin>>x,e[i].push_back(x),e[x].push_back(i);
		dfs(1,0);
//		for(int i = 1;i <= n;i++) cout<<dep[i]<<' ';
		cout<<ans<<'\n';
	}
	return 0;
}

