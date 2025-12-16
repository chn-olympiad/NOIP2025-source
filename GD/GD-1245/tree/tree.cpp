#include<iostream>
#include<cstring>
#include<cstdio>
#include<vector>
#define endl "\n"
using namespace std;
const int N=8005,M=365;
vector<int> edge[N];
int f[M][M][M],g[M][M],siz[N];
void dfs(int u){
	siz[u]=1;
	f[u][0][1]=0;
	for(int i=0;i<edge[u].size();i++){
		int v=edge[u][i];
		dfs(v);
		for(int j=siz[u];j>=0;j--){
			for(int k=siz[u];k>=0;k--){
				int x=f[u][j][k];
				for(int l=siz[v];l>=0;l--){
					f[u][max(j,l)][k]=max(f[u][max(j,l)][k],x+g[v][l]);
				}
				f[u][j][k+siz[v]]=max(f[u][j][k+siz[v]],x);
			}
		}
		siz[u]+=siz[v];
	}
	for(int j=0;j<=siz[u];j++){
		for(int k=0;k<=siz[u];k++)g[u][j+k]=max(g[u][j+k],f[u][j][k]+j+k);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)edge[i].clear();
		bool fl=true;
		for(int i=2;i<=n;i++){
			int f;
			cin>>f;
			edge[f].push_back(i);
			if(f!=1)fl=false;
		}
		if(fl){
			cout<<n+1<<endl;
			continue;
		}
		memset(f,-0x3f,sizeof(f));
		memset(g,-0x3f,sizeof(g));
		dfs(1);
		int ans=0;
		for(int i=1;i<=n;i++)ans=max(ans,g[1][i]);
		cout<<ans<<endl;
	}
}
