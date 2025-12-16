#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>

using namespace std;

const int N = 8e3 + 10, M = 810;

int t;
int n, m;
int ans = 0;
int p[N];

vector<int> son[N];
int siz[N];

void init(){
	for(int i = 1; i <= n; ++ i) son[i].clear();
	for(int i = 1; i <= n; ++ i) siz[i] = 1;
	ans = 0;
}

void dfs(int u, int fa){
	for(auto v : son[u]){
		dfs(v, u);
		if(siz[v] != 1) siz[u] = max(siz[u], siz[v]);
		else ++ siz[u];
	}
	return ;
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	cin >> t;
	while(t --){
		cin >> n >> m;
		
		init();
		
		for(int i = 2; i <= n; ++ i){
			cin >> p[i];
			son[p[i]].push_back(i);
		}
		
		dfs(1, 0);
		
		for(int i = 1; i <= n; ++ i) ans += siz[i];
		
		cout << ans - 1 << '\n';
	}
	
	return 0;
}
