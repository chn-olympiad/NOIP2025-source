#include<bits/stdc++.h>
using namespace std;
const int N = 8e3 + 5;
int t, n, m, w[N], ans = 0, D[N];
struct node{
	int id, dp;
};
vector<node> ve[N];
void dfs(int u, int d){
	int cnt = 0;
	for(int i = 0; i < ve[u].size(); i ++){
		int v = ve[u][i].id;
		if(!ve[v].size()) {
			w[v] = cnt;
			cnt ++;
		}
		else dfs(v, d + 1);
		w[u] = max(w[u], w[v] + 1);
	}
	if(ve[u].size()){
		ans += w[u] +  1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d", &t);
	while(t --){
		ans = 0;
		memset(w, 0, sizeof(w));
		scanf("%d %d", &n, &m);
		for(int i = 1; i <= n; i ++){
			int u;
			scanf("%d", &u);
			ve[u].push_back({i, 0});
		}
		dfs(1, 0);
		//for(int i = 1; i <= n; i ++) cout<<v[i]<<" ";
		cout<<ans<<endl;
	}
	return 0;
}
