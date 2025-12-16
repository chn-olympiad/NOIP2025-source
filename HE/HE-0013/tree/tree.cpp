#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
int head[100010];
int tot;
struct node{
	int to,nxt;
}e[2000010];
void add(int x,int y) {
	e[++tot].to = y;
	e[tot].nxt = head[x];
	head[x] = tot;
}
int val[100010];
int vis[11][11];
int sum = 0;
int ans = 0;
void dfs1(int u,int fa) {
	vis[u][val[u]] = 1;
	for(int i=head[u];i;i=e[i].nxt) {
		int y = e[i].to;
		if(y == fa) continue;
		dfs1(y,u);
		for(int j=0;j<=n;j++) vis[u][j] |= vis[y][j];
	}
	for(int j=0;j<=n;j++) {
		if(vis[u][j] == 0) {
			sum += j;
			break;
		}
	}
}
void check() {
	for(int i=1;i<=n;i++) {
		for(int j=0;j<=n;j++) vis[i][j] = 0;
	}
	sum = 0;
	dfs1(1,0);
	ans = max(ans,sum);
}
void dfs(int pos) {
	if(pos == n + 1) {
		check();
		return;
	}
	for(int i=0;i<=n;i++) {
		val[pos] = i;
		dfs(pos+1);
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> t;
	while(t --) {
		ans = 0;
		tot = 0;
		cin >> n >> m;
		for(int i=1;i<=n;i++) head[i] = 0;
		for(int i=2;i<=n;i++) {
			int p;
			cin >> p;
			add(p,i),add(i,p); 
		}
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
