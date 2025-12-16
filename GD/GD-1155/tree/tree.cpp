#include <bits/stdc++.h>
#define pii pair <int, int>
#define ll long long
using namespace std;

const int N=8e3+10;
int T=1, n, cnt, ans, m;
int p[N], a[N], dfn[N], lst[N], id[N];
bool vis[N];
vector <int> G[N];

void pre(int now) {
//	cout<<now<<' ';
	dfn[now]=++cnt; id[cnt]=now;
	for(int i=0; i<G[now].size(); i++) pre(G[now][i]);
	lst[now]=cnt;
}

int calc() {
	int res=0;
	for(int i=1; i<=n; i++) {
		for(int j=dfn[i]; j<=lst[i]; j++) vis[a[id[j]]]=1;
		for(int j=0; j<=lst[i]-dfn[i]+1; j++) {
			if(!vis[j]) {res+=j; break;}
		}
		for(int j=dfn[i]; j<=lst[i]; j++) vis[a[id[j]]]=0;
	}
	return res;
}

void dfs(int now) {
	if(now==n+1) {
		ans=max(ans, calc());
		return ;
	}
	for(int i=0; i<=a[p[now]]; i++) {
		a[now]=i;
		dfs(now+1);
	}
}

void solve() {
	cin>>n>>m;
	for(int i=1; i<=n; i++) G[i].clear();
	for(int i=2; i<=n; i++) cin>>p[i], G[p[i]].emplace_back(i);
	cnt=0;
	pre(1); a[0]=n; ans=0;
	dfs(1);
	cout<<ans<<'\n';
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin>>T;
	while(T--) solve();
	return 0;
}

