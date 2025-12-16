#include<bits/stdc++.h>
using namespace std;
const int Inf=1e9;
int n,m;
vector<int>to[8005];
namespace SUB1{
	const int N=365;
	int siz[N];
	int f[N][N][N],tmp[N][N];
	void dfs(int x,int fa){
		siz[x]=0;
		f[x][0][1]=0;
		for(auto y:to[x]){
			dfs(y,x);
			memset(tmp,-0x3f,sizeof tmp);
			for(int i=0;i<=siz[x];i++){
				for(int j=0;i+j<=siz[x]+1;j++){
					for(int _i=0;_i<=siz[y];_i++){
						for(int _j=0;_i+_j<=siz[y];_j++){
							tmp[max(i,_i)][j+_j]=max(tmp[max(i,_i)][j+_j],f[x][i][j]+f[y][_i][_j]);
						}
					}
				}
			}
			siz[x]+=siz[y];
			for(int i=0;i<=siz[x];i++)
				for(int j=0;i+j<=siz[x]+1;j++)
					f[x][i][j]=tmp[i][j];
		}
		siz[x]++;
		for(int i=0;i<=siz[x];i++)
			for(int j=0;i+j<=siz[x];j++)
				for(int k=0;k<=j;k++)
					f[x][i+k][j-k]=max(f[x][i+k][j-k],f[x][i][j]);
		for(int i=0;i<=siz[x];i++)
			for(int j=0;i+j<=siz[x];j++)
				f[x][i][j]+=i;
	}
	void Main(){
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int k=0;k<=n;k++)
					f[i][j][k]=-Inf;
		for(int i=2;i<=n;i++){
			int x;scanf("%d",&x);
			to[x].emplace_back(i);
		}
		dfs(1,0);
		int ans=0;
		for(int i=1;i<=n;i++)
			ans=max(ans,f[1][i][0]);
		printf("%d\n",ans);
	}	
}
namespace SUB2{
	const int N=8005,M=805;
	int dep[N];
	int f[N][M],g[N][M][2];
	int _f[M],_g[M][2];
	void dfs(int x,int fa){
		dep[x]=dep[fa]+1;
		for(int i=1;i<=dep[x];i++)
			f[x][i]=i,
			g[x][i][0]=i;
		for(auto y:to[x]){
			dfs(y,x);
			memset(_f,-0x3f,sizeof _f);
			memset(_g,-0x3f,sizeof _g);
			for(int i=1;i<=dep[x];i++){
				_f[i]=max(_f[i],f[x][i]+max(g[y][i][0],g[y][i][1]));
				_f[i]=max(_f[i],g[x][i][0]+f[y][i+1]);
				_g[i][0]=max(_g[i][0],g[x][i][0]+max(g[y][i][0],g[y][i][1]));
				_g[i][1]=max(_g[i][1],max(g[x][i][0]+max(f[y][1],f[y][2]),g[x][i][1]+max(g[y][i][0],g[y][i][1])));
				
			}
			for(int i=1;i<=dep[x];i++)
				f[x][i]=_f[i],
				g[x][i][0]=_g[i][0],
				g[x][i][1]=_g[i][1];
		}
	//	cerr<<x<<'/'<<dep[x]<<":\n";
	//	for(int i=1;i<=dep[x];i++)
	//		cerr<<f[x][i]<<' ';cerr<<'\n';
	//	for(int i=1;i<=dep[x];i++)
	//		cerr<<max(g[x][i][0],g[x][i][1])<<' ';cerr<<'\n';
	//	cerr<<'\n';
	}
	void Main(){
		for(int i=1;i<=n;i++)
			for(int j=0;j<=m;j++)
				f[i][j]=g[i][j][0]=g[i][j][1]=-Inf;
		for(int i=2;i<=n;i++){
			int x;scanf("%d",&x);
			to[x].emplace_back(i);
		}
		dfs(1,0);
		printf("%d\n",f[1][1]);
	}
}	
void sol(){
	for(int i=1;i<=n;i++)to[i].clear();
	scanf("%d%d",&n,&m);
	if(n<=360)SUB1::Main();
	else SUB2::Main();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--)sol();
	return 0;
}
