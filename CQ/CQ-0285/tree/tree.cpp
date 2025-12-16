#include<bits/stdc++.h>
using namespace std;
const int N=4005;
int T,n,m,f[N][N],siz[N],g[N],mx[N],p[N][N];
vector<int>e[N];
void dfs(int u){
	siz[u]=1;
	f[u][1]=mx[u]=1;
	for(int v:e[u]){
		dfs(v);
		for(int i=siz[u];i;i--){
			for(int j=1;j<=siz[v];j++)p[u][i+j]=max(p[u][i+j],p[u][i]+p[v][j]);
			p[u][i]=max(p[u][i],p[u][i]+mx[v]);
		}
		siz[u]+=siz[v];
	}
	int now=1;
	for(int v:e[u]){
		for(int i=0;i<=siz[u];i++)g[i]=0;
		int ab=0;
		for(int i:e[u]){
			if(i==v)continue;
			for(int j=ab;j>=0;j--){
				for(int k=1;k<=siz[i];k++)g[j+k]=max(g[j+k],g[j]+p[i][k]);
				g[j]=max(g[j],g[j]+mx[i]);
			}
			ab+=siz[i];
		}
		for(int i=0;i<=siz[v];i++)
			for(int j=0;j<=ab;j++){
//				p[u][j]=max(p[u][j],f[v][i]+g[j]+i+j+1);
				f[u][i+j+1]=max(f[u][i+j+1],f[v][i]+g[j]+i+j+1);
			}
	}
	for(int i=0;i<=siz[u];i++)mx[u]=max(mx[u],f[u][i]);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[x].push_back(i);
		}
		dfs(1);
		cout<<mx[1]<<"\n";
		for(int i=1;i<=n;i++){
			e[i].clear();
			for(int j=0;j<=siz[i];j++)f[i][j]=p[i][j]=0;
			siz[i]=mx[i]=0;
		}
	}
	return 0;
}
