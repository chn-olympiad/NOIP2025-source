/*
我死在了那个阳光明媚的午后
*/
#include<bits/stdc++.h>
using namespace std;
int Tim=1;
const int inf=1e9;
const int N=365;
int n,m;
vector<int> G[8005];
int f[N][N][N],g[N][N][N],ng[N][N];
int pref[N][N],preg[N][N];
int siz[N];
void dfs(int x){
	siz[x]=1;
	g[x][0][1]=0;
	g[x][1][0]=0;
	for(int y:G[x]){
		dfs(y);
		for(int i=0;i<=siz[x];i++){
			for(int u=0;u<=max(siz[x],siz[y]);u++){
				preg[u][i]=g[x][u][i];
				if(u>0){
					preg[u][i]=max(preg[u][i],preg[u-1][i]);
				}
			}
		}
		for(int i=0;i<=siz[y];i++){
			for(int u=0;u<=max(siz[x],siz[y]);u++){
				pref[u][i]=f[y][u][i];
				if(u>0){
					pref[u][i]=max(pref[u][i],pref[u-1][i]);
				}
			}
		}
		for(int u=0;u<=max(siz[x],siz[y]);u++){
			for(int i=0;i<=siz[x];i++){
				for(int k=0;k<=siz[y];k++){
					ng[u][i+k]=max(ng[u][i+k],g[x][u][i]+pref[u][k]);
					ng[u][i+k]=max(ng[u][i+k],preg[u][i]+f[y][u][k]);
				}
			}
		}
//		for(int p=0;p<=siz[x];p++){
//			for(int i=0;i<=siz[x];i++){
//				for(int j=0;j<=siz[y];j++){
//					for(int k=0;k<=siz[y];k++){
//						short v=g[x][p][i]+f[y][j][k];
//						ng[max(p,j)][i+k]=max(ng[max(p,j)][i+k],v); 
//					}
//				}
//			}			
//		}
		siz[x]+=siz[y];
		for(int i=0;i<=siz[x];i++){
			for(int j=0;j<=siz[x];j++){
				g[x][i][j]=ng[i][j];
				ng[i][j]=-inf;
				preg[i][j]=-inf;
				pref[i][j]=-inf;
			}
		}
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;i+j<=siz[x];j++){
			for(int k=0;k<=j;k++){
				f[x][i+k][j-k]=max(f[x][i+k][j-k],g[x][i][j]+i+k);
			}
		}
	}
//	for(int j=0;j<=siz[x];j++){
//		for(int i=0;i+j<=siz[x];i++){
//			cout<<f[x][i][j]<<' ';
//		}
//		cout<<'\n';
//	}
}
int dep[8005];
bool vis[8005];
int p[8005];
void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		G[i].clear();
	}
	int mx=0;
	for(int i=2,x;i<=n;i++){
		cin>>x;
		G[x].push_back(i);
		dep[i]=dep[x]+1;
		mx=max(mx,dep[i]);
		p[i]=x;
	}	
	if(mx<=2){
		for(int i=1;i<=n;i++){
			vis[i]=0;
		}
		int ans=0,flag=0;
		mx=0;
		int pos=0;
		for(int i=n;i>=1;i--){
			if(dep[i]==1){
				if(G[i].size()+1>=mx){
					mx=G[i].size()+1;
					pos=i;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(dep[i]==1){
				if(i==pos){
					ans+=mx+1;
				}
				else{
					if(G[i].size()){
						ans+=G[i].size()+1+1;
					}
					else{
						ans++;
					}
				}
			}
		}
		ans+=mx+1;
		cout<<ans<<'\n';
		return;
	}
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++){
			for(int k=0;k+j<=n;k++){
				f[i][j][k]=g[i][j][k]=-inf;
			}
			ng[i][j]=-inf;
			preg[i][j]=-inf;
			pref[i][j]=-inf;
		}
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,f[1][i][0]);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>Tim;
	while(Tim--){
		Solve();
	}
	return 0;
}
