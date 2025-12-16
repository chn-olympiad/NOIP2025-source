#include<bits/stdc++.h>
using namespace std;
const int N=370;
int f[N][N][N],g[N][N];
vector<int> e[N];
int n,siz[N];
void chkmax(int &x,int y){
	x=max(x,y);
}
void dfs(int p){
	if(e[p].size()==0){
		siz[p]=1;
		f[p][0][1]=1;
		f[p][1][0]=0;
		return;
	}
	f[p][0][0]=0;
	for(int t:e[p]){
		dfs(t);
		for(int i=0;i<=siz[p];++i)
			for(int j=0;j<=siz[p];++j)
				g[i][j]=f[p][i][j],f[p][i][j]=-1e9;
		for(int i=0;i<=siz[p];++i)
			for(int j=0;i+j<=siz[p];++j)
				for(int x=0;x<=siz[t];++x)
					for(int y=0;x+y<=siz[t];++y)
						chkmax(f[p][i+x][max(j,y)],g[i][j]+f[t][x][y]);
		siz[p]+=siz[t];
	}
	siz[p]++;
	for(int i=0;i<=siz[p];++i)
		for(int j=0;j<=siz[p];++j)
			g[i][j]=f[p][i][j],f[p][i][j]=-1e9;
	for(int i=0;i<=siz[p];++i)
		for(int j=0;i+j<=siz[p];++j)
			for(int k=0;k<=i;++k){
				chkmax(f[p][i-k+1][j+k],g[i][j]+j+k);
				chkmax(f[p][i-k][j+k+1],g[i][j]+j+k+1);
			}
}
void solve(){
	int _;
	cin>>n>>_;
	for(int i=2;i<=n;++i){
		int x;scanf("%d",&x);
		e[x].push_back(i);
	}
	memset(f,0xc0,sizeof(f));
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;++i)
		ans=max(ans,f[1][0][i]);
	for(int i=1;i<=n;++i)
		e[i].clear(),siz[i]=0;
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--)solve();
}