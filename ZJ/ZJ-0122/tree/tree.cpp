#include<bits/stdc++.h>
using namespace std;
const int N=805,M=805,INF=1e9;
int T,n,m,f[N][N],u[N][N];
vector<int> e[N];
void dfs(int x,int pre){
	if(!e[x].size()){
		for(int i=0;i<=n;i++)
		f[x][i]=u[x][i]=0;
		f[x][0]=1;
		return;
	}
	for(int i=0;i<=n;i++){
		f[x][i]=-INF;
		u[x][i]=0;
	}
	for(auto y:e[x]){
		if(y==pre) continue;
		dfs(y,x);
		int ma=0,mxj;
		for(int j=0;j<=n;j++){
			f[x][j+1]=u[x][j]+f[y][j];
			if(f[x][j]!=0)
				f[x][j]=max(f[x][j],u[x][j]+ma);
			ma=max(ma,f[y][j]);
		}
		for(int j=0;j<=n;j++){
			u[x][j]=f[x][j];
		}
	}
	for(int i=1;i<=n;i++)
		if(f[x][i]>0) f[x][i]+=i+1;
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		int x; scanf("%d",&x);
		e[x].push_back(i);
	}
	dfs(1,0);
	for(int i=1;i<=n;i++) e[i].clear();
	int ans=0;
	for(int i=0;i<=n;i++) ans=max(ans,f[1][i]);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
