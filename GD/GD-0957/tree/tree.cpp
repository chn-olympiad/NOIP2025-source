#include<bits/stdc++.h>
using namespace std;
using i32=int;
const i32 N=361;
i32 T,n,m,fa[N],sz[N],f[N][N];
vector<i32>g[N];
i32&cmax(i32&x,const i32&y){return x=x<y?y:x;}
void dfs(const i32&u){
	sz[u]=1,f[u][1]=0;
	for(const i32&v:g[u]){
		dfs(v);
		for(i32 i=sz[u]+1;i<=sz[u]+sz[v];++i)f[u][i]=0;
		for(i32 i=sz[u];~i;--i){
			i32 tmp=f[u][i],mx=-2;f[u][i]=0;
			for(i32 j=sz[v];~j;--j){
				mx=max(mx+2,f[v][j]);
				f[u][i+j]=max(f[u][i+j],tmp+mx);
			}
		}sz[u]+=sz[v];
	}
}i32 Main(){
	memset(f,0,sizeof(f));
	cin>>n>>m,g[1].clear();
	for(i32 i=2;i<=n;++i){
		g[i].clear();
		cin>>fa[i];
		g[fa[i]].push_back(i);
	}dfs(1);
	i32 ans=0,mx=-1;
	for(i32 i=n;~i;--i){
		mx=max(mx+1,f[1][i]);
		ans=max(ans,mx);
	}return ans;
}signed main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	for(cin>>T;T--;)cout<<Main()<<'\n';
}