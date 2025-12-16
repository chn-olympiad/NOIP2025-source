#include<bits/stdc++.h>
using namespace std;

int t;
int n, m, cnt;
long long ans;
vector<int> vt[8003];
vector<int> vt2[8003];

void dfs(int u){
	for(int v:vt[u]){
		dfs(v);
		for(int i:vt2[v]){
			vt2[u].push_back(i);
		}
	}
	vt2[u].push_back(cnt++);
	for(int i=0;i<vt2[u].size();i++){
		if(vt2[u][i] != i){
			ans+=i;
			return;
		}
	}
	ans += vt2[u].size();
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		ans = 0;
		for(int i=2;i<=n;i++){
			vt[i].clear();
			vt2[i].clear();
		}
		cin >> n >> m;
		for(int i=2, fa;i<=n;i++){
			cin >> fa;
			vt[fa].push_back(i);
		}
		dfs(1);
		cout << ans << endl;
	}
}

