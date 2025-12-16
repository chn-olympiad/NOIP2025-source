# include<bits/stdc++.h>
# define int long long
using namespace std;

const int N = 8005;
int T,n,m,vis[N],tmp,ans,a[N];
vector<int> v[N];
void dfs2(int cur,int fa) {
	int g[15];
	for (int i = 0;i <= n;i++) g[i] = vis[i];
	for (int nx : v[cur]) dfs2(nx,cur);
	vis[a[cur]]++;
	int mex = n+1;
	for (int i = 0;i <= n;i++) {
		if (g[i] == vis[i]) {
			mex = i;
			break;
		}
	}
	tmp += mex;
}
void dfs1(int cur) {
	if (cur == n+1) {
		tmp = 0;
		dfs2(1,0);
		ans = max(ans,tmp);
		return;
	}
	for (int i = 0;i <= n;i++) a[i] = i,dfs1(i+1);
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> T;
	while (T--) {
		cin >> n >> m;
		ans = 0;
		for (int i = 1;i <= n;i++) v[i].clear();
		for (int i = 2,x;i <= n;i++) {
			cin >> x;
			v[x].push_back(i);
		}
		memset(vis,0,sizeof(vis));
		dfs1(1);
		cout << ans << '\n';
	}
	
	return 0;
}
