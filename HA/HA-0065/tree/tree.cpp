#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n,m,t,fa[N],a[N],ans,son[N],maxx;
vector<int> v[N];
void dfs(int u,int parent){
	for (auto i : v[u]){
		if (i == parent) continue;
		//cout << i << ' '; 
		dfs(i,u);
	}
	//cout << '\n';
	if (!v[u].size()) a[u] = son[fa[u]]++;
	else{
		maxx = 0;
		for (auto i : v[u]) maxx = max(maxx,a[i]);
		a[u] = maxx + 1; 
	}
	if (v[u].size() || !a[u]) ans += a[u] + 1;
	//cout << u << ' ' << a[u] << '\n';
}
bool cmp(int x,int y){
	return v[x].size() > v[y].size();
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while (t--){
		for (int i = 1;i <= n;i++) v[i].clear();
		memset(a,0,sizeof(a));
		memset(son,0,sizeof(son));
		cin >> n >> m;
		for (int i = 2;i <= n;i++){
			cin >> fa[i];
			v[fa[i]].push_back(i);
		}
		for (int i = 1;i <= n;i++){
			if (!v[i].empty()) sort(v[i].begin(),v[i].end(),cmp);
		}
		dfs(1,0);
		cout << ans << '\n';
	}
	/*
	2
	5 2
	1 1 2 2
	7 2
	1 1 2 2 2 3
	*/
	return 0;
} 
