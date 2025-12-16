#include<bits/stdc++.h>
using namespace std;
const int N=4005,M=55;
int n,m,p[N];
int f[N][M][M],dep[N];
vector<int > E[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	int cs=E[u].size();
	for(int i=0;i<cs;i++) dfs(E[u][i],u);
	for(int i=1;i<=dep[u];i++){
		for(int j=1;j<=i;j++){
			f[u][i][j]=i;
			int mx=0;
			for(int o=0;o<cs;o++){
				int v=E[u][o];
				f[u][i][j]+=f[v][i][1];
				mx=max(mx,f[v][i+(j==i)][j+1]-f[v][i][1]);
			}
			f[u][i][j]+=mx;
		}
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
		E[p[i]].push_back(i);
	}
	dfs(1,0);
	printf("%d\n",f[1][1][1]);
	for(int i=1;i<=n;i++) E[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--) solve();
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
