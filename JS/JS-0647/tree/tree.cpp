#include <bits/stdc++.h>
#define int long long
using namespace std;
int t, n, m, c[10];
vector<int> g[10];
set<int> st[10];
int cc(int p){
	st[p].insert(c[p]);
	int res=0;
	for (auto it : g[p]){
		res += cc(it);
		for (auto it : st[it])
			st[p].insert(it);
	}
	for (int i=0; i<n; i++)
		if (st[p].find(i) == st[p].end()){
			res += i;
			break;
		}
	return res;
}
int calc(int ii){
	if (ii == 0)
		return cc(1);
	int res=0;
	for (int i=0; i<n; i++){
		c[ii] = i;
		res = max(res, calc(ii-1));
	}
	return res;
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--){
		cin >> n >> m;
		for (int i=1; i<=n; i++)
			g[i].clear();
		for (int i=1; i<=n; i++)
			st[i].clear();
		for (int i=2, x; i<=n; i++){
			cin >> x;
			g[x].push_back(i);
		}
		cout << calc(n) + 1 << '\n';
	}
}