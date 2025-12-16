#include<bits/stdc++.h>
using namespace std;
const int N=15;
int T,n,m,x,y,ans,mex[1<<13],f[15][1<<13],nf[1<<13];
vector<int> G[N];
void dfs(int x){
	for(int i=0;i<n;i++) f[x][1<<i]=0;
	for(auto y:G[x]){
		dfs(y);
		memset(nf,-9,sizeof(nf));
		for(int S=0;S<(1<<n);S++){
			for(int T=0;T<(1<<n);T++){
				nf[S|T]=max(nf[S|T],f[x][S]+f[y][T]);
			}
		}
		for(int S=0;S<(1<<n);S++) f[x][S]=nf[S];
	}
	for(int S=0;S<(1<<n);S++) f[x][S]+=mex[S];
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) G[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%d",&x);
		G[x].push_back(i);
	}
	for(int S=0;S<(1<<n);S++){
		mex[S]=-1;
		for(int i=0;i<n;i++){
			if(!((S>>i)&1)){
				mex[S]=i;
				break;
			}
		}
		if(mex[S]==-1) mex[S]=n;
	}
	memset(f,-9,sizeof(f));
	dfs(1);
	ans=0;
	for(int S=0;S<(1<<n);S++) ans=max(ans,f[1][S]);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
