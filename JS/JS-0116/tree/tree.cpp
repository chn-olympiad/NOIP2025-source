#include <iostream>
#include <vector>
#include <string.h>
using namespace std;
const int N=8100;
int T,n,m,sum,sum2,a[N],sz[N],son[N],b[N];
vector<int>e[N];
void dfs(const int u){
	a[u]=0;
	for(int v:e[u])dfs(v),a[u]=max(a[u],a[v]);
	sum+=(++a[u]);
}
void dfs2(const int u){
	sz[u]=1;
	for(int v:e[u]){
		dfs2(v);sz[u]+=sz[v];
		if(sz[v]>sz[son[u]])son[u]=v;
	}
}
void getans(const int u){
	if(son[u]){
		getans(son[u]);
		b[u]=b[son[u]]+sz[u]-sz[son[u]];
	}
	sum2+=b[u]+1;
}
namespace force{
	int t[N],vis[10];
	void clac(const int u){
		vis[t[u]]=1;
		for(int v:e[u])clac(v);
	}
	void dfs(const int x){
		if(x>n){
			int tmp=0;
			for(int i=1;i<=n;++i){
				memset(vis,0,sizeof(vis));
				clac(i);
				for(int j=0;j<=n;++j)
					if(!vis[j]){
						tmp+=j;
						break;
					}
			}
			sum=max(sum,tmp);
			return;
		}
		for(int i=0;i<=n;++i)t[x]=i,dfs(x+1);
	}
}
void solve(){
	scanf("%d%d",&n,&m);sum=0,sum2=0;
	memset(a,0,(n+1)<<2);
	for(int i=2,x;i<=n;++i)scanf("%d",&x),e[x].push_back(i);
	dfs(1),dfs2(1),getans(1);
	if(n<=7)force::dfs(1);
	printf("%d\n",max(sum,sum2));
	for(int i=1;i<=n;++i)e[i].clear(),son[i]=b[i]=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)solve();
	return 0;
}
