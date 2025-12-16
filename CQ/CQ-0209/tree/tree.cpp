#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t,n,m,fa[N],ans,p[N],tong[N];
vector<int> g[N],a[N];
void dfs(int x) {
	for(int i=0;i<g[x].size();i++) {
		int v=g[x][i];
		p[v]=max(p[v],p[x]+1);
		dfs(v);
	}
}
void clear() {
	ans=0;
	for(int i=1;i<=n;i++) {
		while(!g[i].empty()) g[i].pop_back();
		p[i]=tong[i]=0;
	}
	for(int i=1;i<=n;i++) 
		while(!a[i].empty()) a[i].pop_back();
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	for(int k=1;k<=t;k++) {
		clear();
		scanf("%d %d",&n,&m);
		for(int i=2;i<=n;i++) {
			scanf("%d",&fa[i]);
			a[fa[i]].push_back(i);
			g[i].push_back(fa[i]);
		}
		for(int i=1;i<=n;i++) {
			if(a[i].size()==0) {
				p[fa[i]]++;
				tong[fa[i]]++;
				dfs(fa[i]);
			}
		}
		for(int i=1;i<=n;i++) {
			if(p[i]!=0) ans+=p[i]+1;
			if(tong[i]!=0) ans++;
		}
		printf("%d\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
