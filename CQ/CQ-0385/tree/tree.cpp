#include<bits/stdc++.h>

using namespace std;
const int N=2e5+7;
int n,m,t,val[N],dep[N],f[N],siz[N],cnt,ans=0;
vector<int> g[N];
void dfs(int u,int fa){
	f[u]=fa;
	dep[u]=dep[fa]+1;
	int cnt=0;
	for(auto v : g[u]){
		if(v!=fa){
			dfs(v,u);
			siz[u]+=siz[v]+1;
		}
	}
} 

bool cmp(int x,int y){
	return siz[x]>siz[y];
}
void dfs2(int u){
	for(auto v : g[u]){
		dfs2(v);
	}
	val[u]=cnt;
	cnt++;
}
void dfs3(int u,int fa){
	ans+=siz[u]+1;
	for(auto v : g[u]){
		if(v!=fa){
			dfs3(v,u);
			ans--;
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(dep,0,sizeof(dep));
		memset(val,0,sizeof(val));
		memset(siz,0,sizeof(siz));
		ans=0;
		cin>>n>>m;
		for(int i = 2 ; i <= n ; i++){
			int x;
			cin>>x;
			g[x].push_back(i);
		}
		dfs(1,0);
		for(int i = 1 ; i <= n ; i++){
			sort(g[i].begin(),g[i].end(),cmp);
		}
		dfs2(1);
		dfs3(1,0);
		cout<<ans<<"\n";
		for(int i = 1 ; i <= n ; i++){
			g[i].clear();
		}
	}
	
	return 0;
} 
