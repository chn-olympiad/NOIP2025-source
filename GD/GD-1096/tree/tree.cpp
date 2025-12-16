#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,fa[N];
vector<int> v[N];
namespace A{
	int w[N],ans,t[N],res,sz[N];
	vector<int> g[N];
	inline int mex(int x){
		for(int i=0;i<=n;i++) t[i]=0;
		for(int k=0;k<g[x].size();k++) t[w[g[x][k]]]++;
		for(int i=0;;i++) if(!t[i]) return i;
	}
	inline void DFS(int x){
		g[x].push_back(x);
		for(int i=0;i<v[x].size();i++){
			DFS(v[x][i]);
			for(int k=0;k<g[v[x][i]].size();k++)
				g[x].push_back(g[v[x][i]][k]);
		}
	}
	inline void get(){
		res=0;
		for(int i=1;i<=n;i++)
			res+=mex(i);
		ans=max(ans,res);
	}
	inline void dfs(int len){
		if(len==n+1) return get();
		for(int k=0;k<=n;k++)
			w[len]=k,dfs(len+1);
	}
	inline void work(){
		ans=0;
		for(int i=1;i<=n;i++) g[i].clear();
		DFS(1);dfs(1);
		printf("%d\n",ans);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){scanf("%d",&fa[i]);v[fa[i]].push_back(i);}
		A::work();for(int i=1;i<=n;i++) v[i].clear();
	}
	return 0;
}
