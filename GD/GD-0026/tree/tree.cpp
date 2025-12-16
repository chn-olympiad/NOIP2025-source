#include<bits/stdc++.h>
using namespace std;
int n,m,p[8008],f[8008][808],g[8008][808],h[8008][808],v[808];
void dfs2(int x,int fa,int rt,int d,int sp){
	
	for(int i:e[x]){
		if(i==fa) continue;
		dfs2(i,x,rt,d+1,rt==x?i:sp);
	}
}
void dfs(int x,int fa){
	for(int i:e[x]){
		if(i==fa) continue;
		dfs(i,x);
	}
	for(int i=0;i<=m;i++){
		int tot=0;
		for(int j:e[x]) tot+=g[j][i];
		for(int j:e[x]) f[x][i]=max(f[x][i],f[j][i+1]+tot-g[j][i]);
		g[x][i]=tot;
	}
	for(int i:e[x]) for(int j=0;j<=m;j++) v[j]+=g[i][j];
	dfs2(x,fa,x,0,0);
	for(int i=0;i<=m;i++) f[x][i]+=i,g[x][i]+=i;
}
void doing(){
	cin>>n>>m;
	for(int i=2;i<=n;i++) scanf("%d",&p[i]),e[p[i]].push_back(i);
	dfs(1,0);
	cout<<g[1][0];
}
int main(){
	int T;
	cin>>T;
	while(T--) doing();
}//why 270min not 300min 
