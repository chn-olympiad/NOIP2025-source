#include <bits/stdc++.h>
using namespace std;

const int MAXN = 8010;
int t,n,m,ans,num[MAXN],val[MAXN];
vector<int> g[MAXN];
unordered_map<int,bool> mp;

void dfs(int x) {
	mp.clear();
	for (int i = 0,v;i < g[x].size();i++) {
		v = g[x][i];
		if (g[v].size() != 0) {
			dfs(v);
			mp[num[v]] = 1;
		}
	}
	int cnt = -1;
	for (int i = 0,v;i < g[x].size();i++) {
		v = g[x][i];
		if (g[v].size() == 0) {
			cnt += 1;
			if (mp[cnt] == 1) cnt += 1;
			num[v] = cnt;
			if (num[v] == 0) val[v] = 1;
			else val[v] = 0;
		}
	}
	for (int i = 0,v;i < g[x].size();i++) {
		v = g[x][i];
		num[x] = max(num[x],num[v] + 1);
	}
	val[x] = num[x] + 1;
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	while (t--) {
		cin>>n>>m;
		for (int i = 1;i <= n;i++) g[i].clear();
		for (int i = 2,x;i <= n;i++) {
			cin>>x;
			g[x].push_back(i);
		}
		dfs(1);
		ans = 0;
		for (int i = 1;i <= n;i++) ans += val[i];
		cout<<ans<<endl;
	}
	return 0;
}
