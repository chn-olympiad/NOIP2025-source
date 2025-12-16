#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
int t,n,m;
int f[N][N],siz[N],g[N][N],s[N][N],k[N][N];
vector<int>e[N];
void dfs(int x){
	siz[x]=1;
//	f[x][0]=1;
	s[x][0]=0;
	s[x][1]=0;
	for(int y:e[x]){
		dfs(y);
		siz[x]+=siz[y];
		for(int i=0;i<siz[x]-siz[y];i++){
			for(int j=0;j<siz[y];j++){
				g[x][ max(i,j) ]=max(f[x][max(i,j)],f[x][i]+f[y][j]);
			}
		}
		for(int i=1;i<=siz[x];i++){
			for(int j=0;j<=min(i,siz[y]);j++){
				if(i-j>siz[x]-siz[y])continue;
				k[x][i]=max(k[x][i],s[x][i-j]+s[y][j]);
			}
		}
		for(int i=0;i<siz[x];i++){
			for(int j=1;j<=i;j++){
				g[x][i]=max(g[x][i],f[x][i-j]+s[y][j] );
			}
		}
		for(int i=0;i<siz[x];i++){
			f[x][i]=g[x][i];
			g[x][i]=0;
		}
		for(int i=1;i<=siz[x];i++){
			s[x][i]=k[x][i];
			k[x][i]=0;
		}
	}
	for(int i=0;i<siz[x];i++){
		f[x][i]+=i+1;
		s[x][0]=max(f[x][i],s[x][0]);
	}
}
int main(){
//	2
//5 2
//1 1 2 2
//7 2
//1 1 2 2 2 3

	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(f,0,sizeof(f));
		memset(s,0,sizeof(s));
		memset(g,0,sizeof(g));
		memset(k,0,sizeof(k));
		cin>>n>>m;
//		for(int i=1;i<=n;i++){
//			for(int j=1;j<=n;j++)s[i][j]=-1e9;
//		}
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2,fa;i<=n;i++){
			cin>>fa;
			e[fa].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<n;i++){
//			cout<<t<<" "<<f[1][i]<<endl;
			ans=max(ans,f[1][i]);
			
		}
//		cout<<s[1][n]<<endl;
		cout<<ans<<endl;
	}
}
