#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int t, n, m, ans, p[100005];
vector<int> v, vc[100005];
bool f[100005];
void qry(int x){
	v.push_back(p[x]);
	for(auto i : vc[x])	qry(i);
}
void dfs(int step){
	if(step > n){
		int s = 0;
		for(int i = 1; i <= n; i++){
			v.clear();
			qry(i);
			for(auto j : v)	f[j] = 1;
			for(int j = 0; j <= n; j++){
				if(!f[j]){
					s += j;
					break;
				}
			}
			for(int j = 0; j <= n; j++)	f[j] = 0;
		}
		ans = max(ans, s);
		return;
	}
	for(int i = 0; i <= n; i++){
		p[step] = i;
		dfs(step + 1);
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 2; i <= n; i++){
			int x;
			cin >> x;
			vc[x].push_back(i);
		}
		if(m <= 2){
			cout << n + 1 << '\n';
			continue;
		}
		if(n <= 10){
			dfs(1);
			cout << ans << '\n';
			continue;
		}
	}
	return 0;
}
