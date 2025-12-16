#include<bits/stdc++.h>
using namespace std;
#define pb push_back
const int N=365;
int f[N][N][N],s[N],n,m;
vector<int>E[N];
void dfs(int u){
	for(int v:E[u])dfs(v);
	for(int i=0;i<m;i++)s[i]=0;
	for(int v:E[u])
		for(int i=0;i<m;i++)
			s[i]+=f[v][i][0];
	for(int v:E[u])
		for(int i=0;i<m;i++)
			for(int j=0;j<=i;j++)
				f[u][i][j]=max(f[u][i][j],s[i]-f[v][i][0]+f[v][max(i,j+1)][j+1]);
	for(int i=0;i<m;i++)
		for(int j=0;j<=i;j++)
			f[u][i][j]+=i+1;
	// cout<<u<<"-----------\n";
	// for(int i=0;i<m;i++,cout<<"\n")
	// 	for(int j=0;j<=i;j++)
	// 		cout<<f[u][i][j]<<' ';
}
void solve(){
	scanf("%d%d",&n,&m);m++;
	for(int i=1;i<=n;i++)E[i].clear();
	for(int i=2,f;i<=n;i++){
		scanf("%d",&f);
		E[f].pb(i);
	}
	memset(f,0,sizeof f);
	// for(int i=1;i<=m;i++){
	// 	vector<vector<int> >().swap(f[]);
	// 	f[i].resize(i);
	// 	for(int j=0;j<i;j++)f[i][j].resize(i,0);
	// }
	dfs(1);
	printf("%d\n",f[1][0][0]);
}
int main(){
	int T;scanf("%d",&T);
	while(T--)solve();
}