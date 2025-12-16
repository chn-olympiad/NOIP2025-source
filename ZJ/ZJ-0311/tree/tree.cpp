#include <bits/stdc++.h>
using namespace std;

int t, n, m, sum;

//void dfs(int u, int c){
//	col[c]++;
//	for(int x : g[u]){
//		for(int i = 0; i <= 6; i++){
//			dfs(x, i);
//		}
//		sum = 0;
//		while(col[sum]) sum++;
//		ans += sum;
//	}
//	
//}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1, v; i < n; i++){
			cin >> v;
		}
		cout << (n*2-1) << '\n';
	}
	
	return 0;
}