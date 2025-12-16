#include<bits/stdc++.h>
using namespace std;
const int N=8007;
int a[N],fa[N],sz[N],dep[N],mx,ans,n;
vector<int> g[N];
set<int> st[N];
void dfs(int u){
	st[u].clear(),st[u].insert(a[u]);
	for (auto v:g[u]){
		dfs(v);
		for (auto i:st[v]) st[u].insert(i);
	}
	for (int i=0;i<=n;++i)
		if (st[u].find(i)==st[u].end()){
			ans+=i;
			break;
		}
}
void dfsa(int x){
	if (x==n+1){
		ans=0,dfs(1),mx=max(mx,ans);
		return ;
	}
	for (int i=0;i<n;++i)
		a[x]=i,dfsa(x+1),a[x]=0;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while (T--){
		int IloveCCF;
		scanf("%d%d",&n,&IloveCCF),mx=0;
		for (int i=1;i<=n;++i)
			g[i].clear(),st[i].clear(),sz[i]=0;
		for (int i=2;i<=n;++i)
			scanf("%d",fa+i),g[fa[i]].push_back(i);
		if (n>7){
			for (int i=2;i<=n;++i)
				++sz[fa[i]],dep[i]=dep[fa[i]]+1;
			int ans=0,mx=0;
			for (int i=1;i<=n;++i){
				if (fa[i]==1){
					if (sz[i]) ans+=sz[i]+2;
					else ++ans;
					mx=max(mx,sz[i]+1);
				}
			}
			printf("%d\n",ans+mx+1);
			continue;
		}
		dfsa(1);
		printf("%d\n",mx);
	}
	return 0;
}