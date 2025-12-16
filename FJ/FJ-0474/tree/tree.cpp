#include <iostream>
#include <vector>
#include <cstdio>
using namespace std;
int t,n,m,tot,ans,fa[8005];
bool vis[8005][8005];
vector<int> u[8005];
void push_up(int p){
	while(p){
		vis[p][tot] = 1;
		p = fa[p];
	}
	return;
}
int mex(int p){
	for(int i = 0;i <= n;i++){
		if(!vis[p][i]){
			return i;
		}
	}
}
void dfs(int r){
	for(int i : u[r])
		dfs(i);
	push_up(r);
	ans += mex(r);
	tot++;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> t;
	while(t--){
		cin >> n >> m;
		tot = ans = 0;
		for(int i = 0;i < n;i++){
			u[i].clear();
			for(int j = 0;j < n;j++){
				vis[i][j] = 0;
			}
		}
		for(int i = 2;i <= n;i++){
			cin >> fa[i];
			u[fa[i]].push_back(i);
		}
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
