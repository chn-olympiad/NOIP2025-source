#include <bits/stdc++.h>
#define int long long
using namespace std;
int t, n, m, maxdep, ans;
int fa[8005], num[8005];
vector <int> son[8005];
struct node{
	int d, p;
}dep[8005];
void sumdep(int x){
	int t = x;
	while (t != 1){
		++dep[x].d;
		t = fa[t];
	}
	maxdep = max(maxdep, dep[x].d);
	return ;
}
bool cmp(node x, node y){
	if (x.d == y.d)  return x.p < y.p;
	return x.d > y.d;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--){
		ans = maxdep = 0;
		for (int i=1; i <= n; ++i){
			num[i] = fa[i] = 0;
			dep[i] = node{0, 0};
			son[i].clear();
		}
		cin >> n >> m;
		for (int i=1; i <= n; ++i)  dep[i].p = i;
		for (int i=2; i <= n; ++i){
			cin >> fa[i];
			son[fa[i]].push_back(i);
		}
		for (int i=2; i <= n; ++i)  sumdep(i);
		sort(dep+1, dep+n+1, cmp);
		int q = 1;
		while (dep[q].d == maxdep)  ++q;
		while (q <= n){
			int root = dep[q].p;
			if (dep[q].d == maxdep-1){
				num[root] = son[root].size();
				ans += num[root]+1;
			}
			else {
				for (int i=0; i < son[root].size(); ++i)  num[root] = max(num[root], num[son[root][i]]+1);
				ans += num[dep[q].p]+1;
			}
			++q;
		}
		cout << ans << "\n";
	}
	return 0;
}
