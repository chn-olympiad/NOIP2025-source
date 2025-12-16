#include<bits/stdc++.h>
using namespace std;
const int N=370;
int t,n,m;
vector<int>e[4010];
int f[N][N][N],maxn[N][N],sum[N][N];
void dfs(int u){
	for(int i=1;i<=m;i++)
		for(int j=i;j<=m;j++)
			f[u][i][j]=j;
	for(auto v:e[u])
		dfs(v);
	memset(maxn,0,sizeof maxn);
	memset(sum,0,sizeof sum);
	for(auto v:e[u])
		for(int i=1;i<=m;i++)
			for(int j=1;j<=m;j++){
				maxn[i][j]=max(maxn[i][j],f[v][i+1][max(i+1,j)]-f[v][1][j]);
				sum[i][j]+=f[v][1][j];
			}
	for(int i=1;i<=m;i++)
		for(int j=1;j<=m;j++)
			f[u][i][j]+=sum[i][j]+maxn[i][j];
}
int g[4010][53][53];
void dfs2(int u){
	for(int i=1;i<=m;i++)
		for(int j=i;j<=m;j++)
			g[u][i][j]=j;
	for(auto v:e[u])
		dfs2(v);
	for(int i=1;i<=m;i++)
		for(int j=1;j<=m;j++)
			sum[i][j]=maxn[i][j]=0;
	for(auto v:e[u])
		for(int i=1;i<=m;i++)
			for(int j=1;j<=m;j++){
				maxn[i][j]=max(maxn[i][j],g[v][i+1][max(i+1,j)]-g[v][1][j]);
				sum[i][j]+=g[v][1][j];
			}
	for(int i=1;i<=m;i++)
		for(int j=1;j<=m;j++)
			g[u][i][j]+=sum[i][j]+maxn[i][j];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		m++;
		for(int i=1;i<=n;i++)
			e[i].clear();
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			e[fa].push_back(i);
		}
		if(n<=365){
			dfs(1);
			cout<<f[1][1][1]<<endl;
		}
		else{
			dfs2(1);
			cout<<g[1][1][1]<<endl;
		}
	}
	return 0;
}
