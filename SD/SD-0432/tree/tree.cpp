#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,fa[N],dep[N],siz[N],w[N];
unordered_set <int> s[N];
long long ans;
vector <int> g[N];
long long calc(int u){
	long long reu=0;
	s[u].clear(),s[u].insert(w[u]);
	for(int v:g[u]){
		reu+=calc(v);
		for(int num:s[v])
			s[u].insert(num);
	}
	int cur=0;
	while(s[u].count(cur))
		cur++;
	return reu+cur;
}
void bl(int now){
	if(now>n){
		ans=max(ans,calc(1));
		return;
	}
	for(int i=0;i<=n;i++)
		w[now]=i,bl(now+1);
}
void base_dfs(int u){
	siz[u]=1,dep[u]=dep[fa[u]]+1;
	for(int v:g[u])
		base_dfs(v),siz[u]+=siz[v];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	scanf("%d",&T),dep[0]=-1;
	while(T--){
		scanf("%d%d",&n,&m),ans=0;
		for(int i=1;i<=n;i++)
			g[i].clear();
		for(int i=2;i<=n;i++)
			scanf("%d",fa+i),g[fa[i]].emplace_back(i);
		base_dfs(1),bl(1);
		cout<<ans<<'\n'; 
	}
	return 0;
}
