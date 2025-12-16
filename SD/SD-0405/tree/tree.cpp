#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second
#define pii pair<int, int>
#define ls (root << 1)
#define rs (root << 1 | 1)
#define fastio ios :: sync_with_stdio(false);\
			   cin.tie(nullptr);\
			   cout.tie(nullptr);
			   
using namespace std;

/*
该开 long long 的开了吗？
前向星 h memset了吗？
多测清空了吗？
最后检查文操了吗？
数据点分治写 return 0; 了吗？
*/

const int maxn = 8010;

struct node{
	int v, nxt;
}e[maxn * 2];
int h[maxn], tot;

int dep[maxn], fa[maxn];
int mex[maxn], val[maxn];
int n, m, ans;
vector<int> s[maxn];

void add(int u, int v){
	e[++tot].v = v;
	e[tot].nxt = h[u];
	h[u] = tot;
}

void calc(int u, int fath){
	for(int i = h[u]; i != -1; i = e[i].nxt){
		int v = e[i].v;
		if(v == fath) continue;
		s[u].pb(val[v]);
		calc(v, u);
	}
}

void baoli(int x){
	if(x == n + 1){
		calc(1, 0);
		for(int i = 1; i <= n; i++){
			sort(s[i].begin(), s[i].end());
			for(int j = 0; j < (int)s[i].size(); j++){
				if(j != s[i][j]){
					mex[i] = j + 1;
					break;
				}
			}
		}
		int sum = 0;
		for(int i = 1; i <= n; i++){
			sum += mex[i];
		}
		cerr << sum << endl;
		ans = max(ans, sum);
		return;
	}
	for(int i = 0; i <= n; i++){
		val[x] = i;
		baoli(x + 1); 
	}
}

void dfs(int u, int fath){
	dep[u] = dep[fath] + 1;
	for(int i = h[u]; i != -1; i = e[i].nxt){
		int v = e[i].v;
		if(v == fath) continue;
		dfs(v, u);
	}
}

void solve(){
	memset(h, -1, sizeof h);
	memset(dep, 0, sizeof dep);
	memset(e, 0, sizeof e);
	cin >> n >> m;
	ans = 0;
	for(int i = 1; i < n; i++){
		cin >> fa[i];
		add(i, fa[i]), add(fa[i], i); 
	}
	dep[0] = -1;
	dfs(1, 0);
	baoli(1);
	cout << ans << endl;
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	fastio
	int T; cin >> T;
	while(T--){
		solve();
	}
	return 0;

}

