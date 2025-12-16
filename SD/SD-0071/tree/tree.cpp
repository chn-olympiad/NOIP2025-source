#include <bits/stdc++.h>
using namespace std;
int n,m,res=0;
const int N=5005;
int fa[N],a[N],f[N];
vector<int> e[N];
void dfs(int u){
	f[u]=(1<<a[u]);
	for(int v:e[u]){
		dfs(v);
		f[u]|=f[v];
	}
	for(int i=0;i<=n;++i) if(!((f[u]>>i)&1)){
		res+=i; break;
	}
}
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i) e[i].clear();
	a[1]=-1;
	for(int i=2;i<=n;++i){
		scanf("%d",&fa[i]);
		e[fa[i]].push_back(i);
	}
	int tmp=1;
	for(int i=1;i<=n;++i) tmp*=n;
	int ans=0;
	while(tmp--){
//		for(int i=1;i<=n;++i) printf("%d ",a[i]);
//		printf("\n");
		res=0;
		a[1]++;
		int i=1;
		while(a[i]>=n){
			a[i]=0; a[i+1]++;
			++i;
		}
		dfs(1);
		ans=max(ans,res);
	}
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; scanf("%d",&T);
	while(T--) sol();
	
	return 0;
}
