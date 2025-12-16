#include<bits/stdc++.h>
using namespace std;
#define pb push_back
const int N=8005;
int s[805][805],n,m;
vector<int>E[N];
vector<vector<int> >f[805];
void dfs(int u,int d){
	for(int i=0;i<d;i++)s[d][i]=0;
	for(int i=0;i<d;i++)
		for(int j=0;j<=i;j++)f[d][i][j]=0;
	// cout<<u<<' '<<d<<"begin\n";
	for(int v:E[u]){
		dfs(v,d+1);
		for(int i=0;i<d;i++){
			for(int j=0;j<=i;j++)
				f[d][i][j]=max(f[d][i][j]+f[d+1][i][0],s[d][i]+f[d+1][max(i,j+1)][j+1]);
			s[d][i]+=f[d+1][i][0];
		}
	}
	// cout<<u<<' '<<d<<"mid\n";
	for(int i=0;i<d;i++)
		for(int j=0;j<=i;j++)
			f[d][i][j]+=i+1;
	// cout<<u<<' '<<d<<"end\n";
}
void solve(){
	scanf("%d%d",&n,&m);m++;
	for(int i=1;i<=n;i++)E[i].clear();
	for(int i=2,f;i<=n;i++){
		scanf("%d",&f);
		E[f].pb(i);
	}
	for(int i=1;i<=m;i++){
		f[i].resize(i);
		for(int j=0;j<i;j++)f[i][j].resize(j+1,0);
	}
	dfs(1,1);
	printf("%d\n",f[1][0][0]);
}
int main(){
	int T;scanf("%d",&T);
	while(T--)solve();
}