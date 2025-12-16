#include <bits/stdc++.h>
#define LL long long
using namespace std;

const int MXN = 4005;
int t;
int n, m;
int pi;
vector<int> G[MXN];
int h[MXN];
LL ans;

void dfs1(int x, int depth){
	if (depth == 0){
		ans += 2;
	}
	if (depth == 1){
		ans += 1;
	}
	for (auto y : G[x]){
		dfs1(y, depth+1);
	}
}

void dfs2(int x, int depth){
	if (depth == 0){
		ans += 3;
	}
	if (depth == 1){
		ans += 2;
	}
	if (depth == 2){
		ans += 1;
	}
	for (auto y : G[x]){
		dfs2(y, depth+1);
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin>>t;
	while (t--){
		ans = 0;
		cin>>n>>m;
		for (int i = 0; i <= 4004; i++){
			G[i].clear();
		}
		for (int i = 2; i <= n; i++){
			cin>>pi;
			G[pi].push_back(i);
		}
		if (m == 1){
			dfs1(1, 0);
		}
		if (m == 2){
			dfs2(1, 0);
		}
		cout<<ans<<"\n";
	}
	
	
	
	return 0;
}

