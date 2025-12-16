#include <bits/stdc++.h>

using namespace std;

const int N = 8002;
vector<int>to[N];
int ans;
int son[N];
int siz[N];
inline void dfs(int x){
	siz[x] = 1;
	son[x] = 0;
	for(auto i : to[x]){
		dfs(i);
		siz[x] += siz[i];
		if(siz[i] > siz[son[x]])
			son[x] = i;
	}
//	ans += siz[son[x]];
//	else
//		ans++;
} 
inline void dfs1(int x){
	if(!x)
		return;
	ans += siz[x];
	dfs1(son[x]);
	return;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	int t;
	cin >> t;
	while(t--){
		int n, m;
		cin >> n >> m;
		ans = 0;
		for(int i = 2; i <= n; i++){
			int v;
			cin >> v;
			to[v].push_back(i);
		}
		dfs(1);
//		int x = 1;
//		while(x != 0){
//			ans += siz[x];
//			x = son[x];
//		}
		dfs1(1);
		cout << ans << endl;
		for(int i = 1; i <= n; i++)
			to[i].clear();
	} 
	return 0;
}
