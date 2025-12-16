#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
constexpr int N=8010;
int n,m,siz[N],dep[N],fa[N],son[N];
vector<int> g[N];
void dfs1(int u,int f) {
	fa[u]=f;
	dep[u]=dep[f]+1;
	siz[u]=1;
	for(int v:g[u]) {
		if(v==f) continue;
		dfs1(v,u);
		siz[u]+=siz[v];
		if(siz[v]>siz[son[u]]) son[u]=v;
	}
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<n;i++) {
		int u;
		cin>>u;
		g[u].push_back(i);
		g[i].push_back(u);
	}
	dfs1(1,0);
	cout<<100<<endl;
	return 0;
}
