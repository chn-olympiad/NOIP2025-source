#include <bits/stdc++.h>
using namespace std;
vector<int> g[8006];
int a[8006],n,m,vis[8006];
void init(){
	m=0;
	memset(a,0,sizeof(a));
	memset(vis,0,sizeof(vis));
	for (int i=1;i<=n;i++) g[i].clear();
	n=0;
}
void dfs(int u,int fa){
	vis[u]=1;
	if (g[u].size()==1){
		return ;
	}else{
		int tmp=0,flagg=0,mp_max=0;
		map<int,int> mp;
		for (auto v:g[u]) if (v!=fa && !vis[v]){
			dfs(v,u);
			if (g[v].size()>1){
				mp[a[v]]=1;
				mp_max=max(mp_max,a[v]);
			}
		}
		int ggg=mp_max;
		for (auto v:g[u]) if (v!=fa){
			flagg=1;
			if (g[v].size()==1){
				if (ggg==0) a[v]=mp_max++;
				else a[v]=++mp_max;
			}
		}
		if (flagg){
			for (auto v:g[u]) if (v!=fa) tmp=max(tmp,a[v]);
			a[u]=tmp+1; 
		}
		else{
			a[u]=mp_max+1;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while (t--){
		init();
		cin >> n >> m;
		for (int i=2;i<=n;i++){
			int x;
			cin >> x;
			g[i].push_back(x);
			g[x].push_back(i);
		}
		dfs(1,0);
		int ans=0;
		for (int i=1;i<=n;i++){
			cout << i << ' ' << a[i] << endl; 
			if (g[i].size()==1){
				if (a[i]==0) ans++;
			}else{
				ans+=a[i]+1;
			}
		}
		cout << ans << endl;
	}
	return 0;
}
