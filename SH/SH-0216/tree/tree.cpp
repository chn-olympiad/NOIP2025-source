#include<bits/stdc++.h>
#define int long long
using namespace std;
 
const int Max_N=8000+10;
int t, n, m, fa[Max_N], size[Max_N], ans[Max_N], h_son[Max_N];
vector<int>V[Max_N];

void dfs1(int u);

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	
	while(t--){
		memset(ans, 0, sizeof(ans));
		memset(size, 0, sizeof(size));
		memset(h_son, 0, sizeof(h_son));
		cin >> n >> m;
		for(int i = 2; i <= n; i++){
			cin >> fa[i];
			V[fa[i]].push_back(i);
			V[i].push_back(fa[i]);
		}
		dfs1(1);
		cout << ans[1] << "\n";
	}
} 

void dfs1(int u){
	size[u]=1;
	for(auto v:V[u]){
		if(v == fa[u])continue;
		dfs1(v);
		if(ans[u] <= ans[v]){
			h_son[u] = v;
			ans[u] = ans[v];
		}
		size[u]+=size[v];
	}
	ans[u]+=size[u];
	//cout << u << " " << size[u] << " " << ans[u] <<"\n"; 
	if(u==1){
		for(auto v:V[u]){
			if(v == h_son[u])continue;
			ans[u] += ans[v] - size[v];
		}	
	}
	V[u].clear();
}
