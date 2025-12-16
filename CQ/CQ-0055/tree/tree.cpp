#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T;
int n,m;
vector<int>e[N];
int sz[N];
int f[365][365][365];
int g[365][365];
void dfs(int u){sz[u]=0;
	for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)f[u][i][j]=0;
	if(e[u].size()==0){sz[u]=1;
		f[u][1][0]=1;
		f[u][0][1]=0;
		return;
	}
	for(int v:e[u]){
		dfs(v);
		for(int j=0;j<=sz[u];j++)for(int k=0;k<=sz[u];k++)g[j][k]=f[u][j][k];
		for(int i=0;i<=sz[u];i++){
			for(int x=0;x+i<=sz[u];x++){
				for(int j=0;j<=sz[v];j++){
					for(int y=0;y+j<=sz[v];y++){
						f[u][max(i,j)][x+y]=max(f[u][max(i,j)][x+y],g[i][x]+f[v][j][y]);
					}
				}
			}
		}
		sz[u]+=sz[v];
	}sz[u]++;
	for(int i=0;i<sz[u];i++)for(int j=sz[u]-i;j>=1;j--)f[u][i+1][j-1]=max(f[u][i+1][j-1],f[u][i][j]);
	for(int i=sz[u];i>=0;i--)for(int j=sz[u]-i;j>=0;j--)f[u][i][j]=max(i?f[u][i-1][j]+i:0,j?f[u][i][j-1]+i:0);
}
void solve(){cin>>n>>m;
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2,fa;i<=n;i++){
		cin>>fa;e[fa].emplace_back(i);
	}
	dfs(1);
	int ans=0;
	for(int i=1;i<=n;i++)ans=max(ans,f[1][i][0]);
	cout<<ans<<"\n";
}
int main(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)solve();
	return 0;
}
