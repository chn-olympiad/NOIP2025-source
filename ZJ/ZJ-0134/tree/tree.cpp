#include<bits/stdc++.h>
#define eb emplace_back
using namespace std;
const int N=4e3+5,M=(1<<13)+5;
int T,n,m,fa[N],Mex[M];
vector<int> G[N];
void Init(){
	for(int i=1;i<=n;i++) G[i].clear();
}
namespace sub1{
	const int NN=13+5;
	int f[NN][M],g[M];
	void dfs(int u){
		f[u][0]=0;
		for(int S=1;S<(1<<n);S++) f[u][S]=-1;
		for(int v:G[u]){
			dfs(v);
			for(int S=0;S<(1<<n);S++) g[S]=-1;
			for(int S=0;S<(1<<n);S++){
				if(f[u][S]==-1) continue;
				for(int T=0;T<(1<<n);T++) if(f[v][T]!=-1) g[S|T]=max(g[S|T],f[u][S]+f[v][T]);
			}
			for(int S=0;S<(1<<n);S++) f[u][S]=g[S];
		}
		for(int S=0;S<(1<<n);S++) g[S]=-1;
		for(int S=0;S<(1<<n);S++){
			if(f[u][S]==-1) continue;
			for(int x=0;x<n;x++){
				g[S|(1<<x)]=max(g[S|(1<<x)],f[u][S]+Mex[S|(1<<x)]);
			}
		}
		for(int S=0;S<(1<<n);S++) f[u][S]=g[S];
	}
	void Main(){
		dfs(1);
		int ans=0;
		for(int S=0;S<(1<<n);S++) ans=max(ans,f[1][S]);
		cout<<ans<<'\n';
	}
}
void work(){
	Init();
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>fa[i],G[fa[i]].eb(i);
	if(n<=13) sub1::Main();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	for(int i=0;i<M;i++){
		for(int j=0;j<=13;j++) if(!(i>>j&1)){
			Mex[i]=j;
			break;
		}
	}
	cin>>T;
	while(T--) work();
	return 0;
}

