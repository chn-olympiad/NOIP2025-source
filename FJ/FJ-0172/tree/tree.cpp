#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6+10;
int p[N],n,m,t,ind[N],tmp[N],sz[N],vis[N];
ll ans;
vector <int> ve[N];
void dfs(int u){
	sz[u] = 1;
	int maxn = 0;
	for(int i : ve[u])
		dfs(i),sz[u] += sz[i],maxn = max(maxn,sz[i]);
	if(maxn)
		ans += maxn+1;
	if(ve[u].size() == 0 && vis[p[u]] == 0){
		ans++;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> t;
	while(t--){
		cin >> n >> m;
		ans = 0;
		for(int i = 1;i <= n;i++)
			ind[i] = 0,ve[i].clear(),tmp[i] = 0,sz[i] = 0,vis[i] = 0;
		for(int i = 2;i <= n;i++)
			cin >> p[i],ve[p[i]].push_back(i);
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}

