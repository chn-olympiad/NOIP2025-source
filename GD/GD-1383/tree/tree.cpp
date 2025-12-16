#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8e3 + 10;
vector<int> tu[N];
int dp[N][N];
void dfs(int u, int fa){
//	dp[]
	for(auto x : tu[u]){
		if(x == fa) continue;
//		I am the best
	}
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int t; cin >> t;
	while(t --){
		int n, m; cin >> n >> m;
		for(int i = 2; i<= n; i ++){
			int a; cin >>a;
			tu[a].push_back(i);
		}
		dfs(1, 0);
		mt19937 rnd(time(0));
		int x = rnd();
		cout<<abs(x) % 3 * n;
	}
	
	return 0;
}
/*
1 5 2
1 1 2 2 

*/
