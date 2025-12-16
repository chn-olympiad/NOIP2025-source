#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 8001;
ll t, n, m, p[N], sons[N], val[N], ans, ans_tmp;
vector <ll> G[N];
struct node{
	bool exist[11];
}dots[N];
void init(){
	ans_tmp = ans = n = m = 0;
	memset(p, 0, sizeof(p));
	memset(sons, 0, sizeof(sons));
	memset(val, 0, sizeof(val));
	memset(dots, 0, sizeof(dots));
	memset(G, 0, sizeof(G));
}
void dfs2(ll x){
	if (!sons[x]){
		dots[x].exist[val[x]] = 1;
		if (!val[x]){
			ans_tmp++;
		}
		return;
	}
	for (ll i = 0;i < sons[x];i++){
		dfs2(G[x][i]);
		for (ll j = 0;j < n;j++){
			dots[x].exist[j] = dots[x].exist[j] || dots[G[x][i]].exist[j];
		}
	}
	dots[x].exist[val[x]] = 1;
	for (ll j = 0;j <= n;j++){
		if (!dots[x].exist[j]){
			ans_tmp += j;
			return;
		}
	}
}
void dfs(ll x){
	if (x == n + 1){
		ans_tmp = 0;
		for (ll i = 1;i <= n;i++){
			memset(dots[i].exist, 0, sizeof(dots[i].exist));
		}
		dfs2(1);
		ans = max(ans, ans_tmp);
		return;
	}
	for (ll i = 0;i <= n;i++){
		val[x] = i;
		dfs(x + 1);
		val[x] = 0;
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	for (ll tt = 1;tt <= t;tt++){
		init();
		cin >> n >> m;
		for (ll i = 2;i <= n;i++){
			cin >> p[i];
			G[p[i]].push_back(i);
			sons[p[i]]++;
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
