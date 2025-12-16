#include <bits/stdc++.h>
#define ll long long
using namespace std;
int t,n,m,p[8005],siz[8005],f[365][365][365],pre[365][365],tmp[365][365];
vector<int> e[8005];
void dfs(int u){
	siz[u]=1,f[u][1][0]=0;
	if(!e[u].size()){
		f[u][0][1]=1;
		return ;
	}
	for(int v:e[u]){
		dfs(v);
		memset(tmp,-63,sizeof(tmp));
		for(int x=1;x<=siz[u];x++){
			pre[x][0]=f[u][x][0];
			for(int y=1;y<=siz[u];y++) pre[x][y]=max(pre[x][y-1],f[u][x][y]);
		}
		for(int x=siz[u];x;x--)
			for(int t=0;t<=siz[v];t++)
				for(int o=0;o<=siz[v];o++)
					tmp[x+t][o]=max(tmp[x+t][o],pre[x][min(o,siz[u])]+f[v][t][o]);
		for(int t=0;t<=siz[v];t++){
			pre[t][0]=f[v][t][0];
			for(int o=1;o<=siz[v];o++) pre[t][o]=max(pre[t][o-1],f[v][t][o]);
		}	
		for(int x=siz[u];x;x--)
			for(int t=0;t<=siz[v];t++)
				for(int o=0;o<=siz[u];o++)
					tmp[x+t][o]=max(tmp[x+t][o],f[u][x][o]+pre[t][min(o,siz[v])]);	
		siz[u]+=siz[v];
		for(int i=0;i<=siz[u];i++)
			for(int j=0;j<=siz[u];j++)
				f[u][i][j]=tmp[i][j];
	}
	for(int x=siz[u];x;x--)
		for(int y=0;y<=siz[u];y++)
			f[u][x-1][y+1]=max(f[u][x-1][y+1],f[u][x][y]);
	for(int x=0;x<=siz[u];x++)
		for(int y=0;y<=siz[u];y++)
			f[u][x][y]+=y; 
}
void solve2(){
	int c1=0,c2=0;
	for(int i=1;i<=n;i++) siz[i]=1,c1+=(i>1&&e[i].size()),c2+=(i>1&&!e[i].size());
	for(int i=n;i;i--) siz[p[i]]+=siz[i];
	int ans=c2+c1*2+2+(!!c1);
	for(int i=1;i<=n;i++)
		if(p[i]==1&&e[i].size())
			ans=max(ans,2*siz[i]+1+(c2-siz[i]+1)+(c1-1)*2+1);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m,memset(f,-63,sizeof(f));
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++) cin>>p[i],e[p[i]].push_back(i);
		if(n<=360){
			dfs(1);
			int ans=0;
			for(int i=0;i<=n;i++) ans=max(ans,f[1][0][i]);
			cout<<ans<<'\n';
			continue;
		}
		if(m<=2){
			solve2();
			continue;
		}
	}
	return 0;
} 
/*
2
4 1
1 1 1
4 2
1 1 2
*/
