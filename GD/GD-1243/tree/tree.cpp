#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int T, n, m, p[N], ans, a[N];
vector<int> son[N];
bool check_num(int now, int x){
	if (a[now] == x) return 1;
	for (int i = 0; i < son[now].size(); ++i){
		if (check_num(son[now][i], x)) return 1;
	}
	return 0;
}
int check(int now){
	int res = 0, d_h = 0;
	for (int i = 0; i < son[now].size(); ++i){
		res += check(son[now][i]);
	}
	while(check_num(now, d_h)){
		++d_h;
	}
	return res + d_h;
}
void dfs(int now){
	if (now == n + 1){
		ans = max(ans, check(1));
		return;
	}
	for (int i = 0; i < n; ++i){
		a[now] = i;
		dfs(now + 1);
	}
	return;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);	
	cin >> T;
	while(T--){
		cin >> n >> m;
		for (int i = 1; i <= n; ++i){
			son[i].clear();
		}
		for (int i = 2; i <= n; ++i){
			cin >> p[i];
			son[p[i]].push_back(i);
		}
		ans = 0;
		dfs(1);
		cout << ans << "\n";
	}
	
	return 0;
}
