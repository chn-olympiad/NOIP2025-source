#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define cfalse cin.tie(0)->sync_with_stdio(0)
const int maxn = 1e4 + 5;
int n,t,m,c[maxn], ans = 0;
vector<int>mp[maxn];
vector<int>tree[maxn];
void init(int x, int fa){
	tree[x].push_back(x);
	for(int i = 0; i < mp[x].size(); i++){
		int p = mp[x][i];
		if(p == fa)continue;
		init(p, x); 
		for(int j = 0; j < tree[p].size(); j++){
			int q = tree[p][j];
			tree[x].push_back(q);
		}
	}
	return;
}
void deb(){
	for(int i = 1; i <= n; i++){
		for(auto j : tree[i]) cout << j <<' ';
		cout << endl;
	} 
}
int cnt(int x, int fa){
	int res = 0;
	int buk[1005];
	for(int i = 0; i <= m * 3; i++) buk[i] = 0; 
	for(int i = 0; i < tree[x].size(); i++){
		int p = tree[x][i];
//		cout << p << ' ' << c[p] << endl;
		buk[c[p]]++;
	}
	for(int i = 0; i <= m * 3; i++){
		if(buk[i] == 0){
			res += i;
			break;
		}
	}
//	for(int i = 0; i<= m + 1; i++) cout << buk[i] <<' ';
//	cout << endl;
	for(int i = 0; i < mp[x].size(); i++){
		int p = mp[x][i];
		if(p == fa)continue;
		res += cnt(p, x);
	}
//	cout << x << ' ' << res<<endl;
	return res;
}
void dfs(int x, int num){
	c[x] = num;
	if(x > n)return;
	if(x == n) ans = max(ans, cnt(1, 0));
	else{
		for(int i = 0; i <= 3 * m; i++){
//			c[x + 1] = i;
			dfs(x + 1, i);
			c[x + 1] = 0;
		}
	}
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cfalse;
	cin >> t;
	while(t--){
		cin >>n >>m;
		for(int i = 2; i <= n; i++){
			int u;
			cin >> u;
			mp[u].push_back(i);
			mp[i].push_back(u);
		}
		ans = 0;
		init(1, 0);
		for(int i = 0; i <= m * 3; i++){
			dfs(1, i);
			c[1] = 0;
		}
		
//		deb();
		cout << ans << endl;
		for(int i = 0; i <= 2 * n;i++)mp[i].clear(), c[i] = 0;
		for(int i = 0; i <= 2 * n; i++) tree[i].clear();
	}
	return 0;
}
