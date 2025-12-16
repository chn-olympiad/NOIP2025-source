#include<bits/stdc++.h>
using namespace std;
const int N=370;
int T,n,m,f[N][N][N],siz[N],t[N][N],ans;
vector<int>g[N];
void dfs(int u,int fa){
	siz[u]=1,f[u][0][1]=f[u][1][0]=0;
	for(int v:g[u]){
		if(v==fa)continue;
		dfs(v,u),memset(t,-0x3f,sizeof(t));
		for(int i=0;i<=siz[v];i++)
			for(int j=0;j<=siz[v];j++)
				if(f[v][i][j]>=0)
					for(int k=0;k<=siz[u];k++)
						for(int l=0;l<=siz[u];l++)
							t[max(i,k)][j+l]=max(t[max(i,k)][j+l],f[u][k][l]+f[v][i][j]);
		siz[u]+=siz[v],memcpy(f[u],t,sizeof(t));
	}
	memset(t,-0x3f,sizeof(t));
	for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u]-i;j++)
			t[i+j][j]=max(t[i+j][j],f[u][i][j]);
	for(int i=0;i<=siz[u];i++)for(int j=siz[u]-1;~j;j--)t[i][j]=max(t[i][j],t[i][j+1]);
	for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u]-i;j++)
			f[u][i][j]=t[i+j][j]; 
	for(int i=0;i<=siz[u];i++)for(int j=0;j<=siz[u]-i;j++)f[u][i][j]+=i;
}
int main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m,memset(f,-0x3f,sizeof(f));
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2,p;i<=n;i++)cin>>p,g[p].emplace_back(i);
		dfs(1,-1),ans=0;
		for(int i=0;i<=n;i++)for(int j=0;j<=n-i;j++)ans=max(ans,f[1][i][j]);
		cout<<ans<<"\n";
	}
	return 0;
}
