#include <bits/stdc++.h>
using namespace std;
const int N=4005;
int T,n,m,siz[N],mx[N][N],ss[N],inf=1e9,son[N],h[N][N];
vector<int> g[N];
vector<int> f[N][N];
void Max(int &x,int y){
	x=x>y?x:y;
}
bool cmp(int x,int y){
	return ss[x]>ss[y];
}
void dfs0(int u,int fa){
	ss[u]=1;
	for(int v:g[u]){
		if(v==fa)continue;
		dfs0(v,u);
		ss[u]+=ss[v];
	}
	sort(g[u].begin(),g[u].end(),cmp);
	for(int v:g[u]){
		if(v==fa)continue;
		son[u]=v;
		break;
	}
}
int cnt=0;
void dfs(int u,int fa){
//	cout<<++cnt<<" "<<u<<" ???\n";
	for(int i=0;i<=ss[u]+1;i++){
		for(int j=0;j<=ss[u]+1;j++){
			f[u][i][j]=-inf;
		}
	}
	if(son[u]){
		dfs(son[u],u);
		for(int i=0;i<=ss[son[u]];i++){
			for(int j=1;j<=ss[son[u]]+1;j++){
				f[u][i][j]=f[son[u]][i][j-1];
			}
		}
		siz[u]=siz[son[u]];
	}
	f[u][0][1]=max(f[u][0][1],0);
	siz[u]++;
	for(int v:g[u]){
		if(v==fa||v==son[u])continue;
		dfs(v,u);
		for(int i=0;i<=siz[u]+siz[v];i++)for(int j=0;j<=siz[u]+siz[v];j++)h[i][j]=-inf;
		for(int j=0;j<=siz[u];j++)for(int l=0;l<=siz[v];l++)mx[j][l]=-inf;
		for(int j=0;j<=siz[u];j++){
			if(j)for(int l=0;l<=siz[v];l++)mx[j][l]=mx[j-1][l];
			if(siz[v]>=j){
				for(int l=0;l<=siz[v];l++){
					mx[j][l]=max(mx[j][l],f[v][j][l]);
				}
			}
		}
		for(int p=siz[u];p>=0;p--){
			for(int l=siz[v];l>=0;l--){
				for(int j=0;j<=siz[u]-p;j++){
					Max(h[j][p+l],f[u][j][p]+mx[j][l]);
				}
			}
		}
		
		
		for(int j=0;j<=siz[v];j++)for(int l=0;l<=siz[u];l++)mx[j][l]=-inf;
		for(int j=0;j<=siz[v];j++){
			if(j)for(int l=0;l<=siz[u];l++)mx[j][l]=mx[j-1][l];
			for(int l=0;l<=siz[u];l++){
				mx[j][l]=max(mx[j][l],f[u][j][l]);
			}
		}
		for(int p=siz[v];p>=0;p--){
			for(int l=siz[u];l>=0;l--){
				for(int j=0;j<=siz[v]-p;j++){
					Max(h[j][p+l],f[v][j][p]+mx[j][l]);
				}
			}
		}
		
		
		siz[u]+=siz[v];
		for(int i=0;i<=siz[u];i++){
			for(int j=0;j<=siz[u];j++){
				f[u][i][j]=h[i][j];
			}
		}
	}
	for(int i=1;i<=siz[u];i++){
		for(int j=0;j<siz[u];j++){
			f[u][i][j]=max(f[u][i][j],f[u][i-1][j+1]);
		}
	}
	for(int i=0;i<=siz[u];i++){
		for(int j=0;j<=siz[u];j++){
//			cout<<u<<" "<<i<<" "<<j<<" "<<f[u][i][j]<<" !!!\n";
			f[u][i][j]+=i;
		}
	}
//	for(int i=0;i<=siz[u];i++){
//		for(int j=0;j<=siz[u];j++){
//			if(i)f[u][i][j]=max(f[u][i][j],f[u][i-1][j]);
//		}
//	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			g[x].push_back(i);
			g[i].push_back(x);
		}
		dfs0(1,0);
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++)f[i][j].clear();
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=ss[i]+5;j++){
				f[i][j].resize(ss[i]+2,0);
			}
		}
		dfs(1,0);
		int ans=0;
		for(int i=0;i<=n;i++){
			ans=max(ans,f[1][i][0]);
		}
		cout<<ans<<"\n";
		for(int i=0;i<=n;i++)g[i].clear(),son[i]=0,siz[i]=ss[i]=0;
	}
}
/*
1
7 2
1 1 2 2 2 3

*/
