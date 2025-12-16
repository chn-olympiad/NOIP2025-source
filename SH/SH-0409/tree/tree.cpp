#include <bits/stdc++.h>
using namespace std;
const int N=8010;
int t,n,m,pa[N],f[N],a[N],ct[N],aans,ans;
vector<int> g[N];
void dfs(int u,int fa) {
	if (ct[u]) f[u]=ct[u]-1;
	for (int v:g[u]) {
		if (v==fa || g[v].size()==1) continue;
		dfs(v,u);
		f[u]=max(f[u],f[v]);
	}
	f[u]++,ans+=f[u]+1;
}
set<int> dbfs(int u,int fa) {
	set<int> st;
	for (int v:g[u]) {
		if (v==fa) continue;
		set<int> sst=dbfs(v,u);
		for (int k:sst) st.insert(k);
	}
	st.insert(a[u]);
	for (int i=0; i<=n; i++)
		if (st.find(i)==st.end()) {
			aans+=i;
			break;
		}
	return st;
}
void bdfs(int u) {
	for (int i=0; i<=n; i++) {
		a[u]=i;
		if (u==n) {
			aans=0,dbfs(1,0);
			ans=max(aans,ans);
			continue;
		}
		bdfs(u+1);
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while (t--) {
		scanf("%d%d",&n,&m),ans=0;
		for (int i=1; i<=n; i++)
			g[i].clear();
		for (int i=2; i<=n; i++) {
			scanf("%d",pa+i);
			g[i].push_back(pa[i]);
			g[pa[i]].push_back(i);
		}
		memset(a,-1,sizeof a);
		memset(ct,0,sizeof ct);
		memset(f,0,sizeof f);
		if (n<=7) {
			bdfs(1);
			printf("%d\n",ans);
			continue;
		}
		for (int i=2; i<=n; i++) {
			if (g[i].size()!=1) continue;
			a[i]=ct[pa[i]],ct[pa[i]]++;
			if (!a[i]) ans++;
		}
		dfs(1,0),printf("%d\n",ans);
	}
	return 0;
}
