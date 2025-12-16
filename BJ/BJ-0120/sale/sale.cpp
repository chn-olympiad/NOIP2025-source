#include<iostream>
#include<algorithm>
#include <queue>
#include <vector>
#include <set>
using namespace std;
const int maxn = 1e5 + 10;
long long a[maxn];
set<int> g[100];
int tot[100];
vector<int> f[maxn];
int t;
int n;
long long p[maxn];
long long ans,ans1;
void dfs1(int u) {
	//cout << u << endl;
		g[u].insert(p[u]);
		g[u].insert(1e8);
	for (auto v : f[u]) {
		//cout << v << endl;
		dfs1(v);
		for (auto x : g[v]) {
			g[u].insert(x);
		}
	
	}

	int pre = -1;
	//cout << u << " ";
	for (auto x : g[u]) {
	//cout << x << " ";
		if (x != pre + 1) {
	//		cout << pre << endl;
			ans1 += pre + 1;
			break;
		}
		pre++;
	}
	//cout << ans1 << endl;
	//cout << endl;
	return ;
}
void dfs(int u) {
	if (u == n + 1) {
		//if (p[n] == )
		//cout << "jksldjf";
		//for (int i = 1; i <= n; i++) cout << p[i] << " " ;
		//return ;
	//	if (p[1] == 3 && p[2] == 2 && p[3] == p[4] && p[3] == 0 && p[5] == 1) {
	//	cout << "yes0;";
		//} else {
	//return ;
	//	}
		for (int i = 1; i <= n; i++) g[i].clear();
		ans1 = 0;
		dfs1(1);
		ans = max(ans,ans1);
		return ;
	}
	for (int i = 0; i <= n; i++) {
		p[u] = i;
		dfs(u + 1);
		p[u] = 0;
	}
	return ;
}
int main() {
	freopen("tree.in","r",stdout);
	freopen("tree.out","w",stdout);
	cin >> t;
	int m;
	while (t--) {
		cin >> n;
		cin >>  m;
		for (int i = 1; i <= n; i++) {
			f[i].clear();
		//	g[i].clear();
		}
	
		for (int i = 2; i <= n; i++) {
			int x;
			cin >> x;
			f[x].push_back(i);
		//	cout << "yes";
			
		}
		
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	
	return 0;
}





