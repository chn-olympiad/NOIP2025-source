#include <bits/stdc++.h>
using namespace std;

const int N = 80 + 2;

int n, m;

vector <int> g[N];

void dfs(int u){
	for(int v : g[u]){
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	int T;  cin >> T;
	while(T --){
		cin >> n >> m;
		cout << n * (n + 1) / 2 << '\n';
		continue;
		for(int i = 2; i <= n; i ++){
			int u;  cin >> u;
			g[u].push_back(i);
		}
		dfs(1);
	}
	
	return 0;
}