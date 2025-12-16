#include<bits/stdc++.h>
#include<vector>
using namespace std;
const int maxn = 3e4 + 10;
vector<int> g[maxn];
int cnt[maxn];
int val[maxn];
int dep[maxn];
int mdep[maxn];
int p[maxn];
int mex[maxn];
int ans = 0;
void init(){
	memset(cnt,0,sizeof(cnt));
	memset(val,0,sizeof(val));
}
void dfs(int u,int p){
	mdep[u] = dep[u] = dep[p] + 1;
	for(auto v : g[u]){
		dfs(v,u);
		val[u] = max(val[u],val[v]);
		mdep[u] = max(mdep[u],mdep[v]);
		val[u]++;
	}
}
void dfs1(int u,int p){
	for(auto v : g[u]){
		dfs1(v,u);
		
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	int t;
	cin>>t;
	while(t--){
		init();
		ans = 0;
		int n,m;
		cin>>n>>m;
		for(int i = 2;i <= n;i ++){
			cin>>p[i];
			g[p[i]].push_back(i);
		}
		for(int i = 1;i <= n;i ++){
			if(g[i].empty()){
				cnt[p[i]]++;
				val[i] = cnt[p[i]];
			}
		}
		dfs(1,0);
		for(int i = 1;i <= n;i ++){
			if(!g[i].empty())g[i].clear();
		}
		cout<<ans<<endl;
	}
}
