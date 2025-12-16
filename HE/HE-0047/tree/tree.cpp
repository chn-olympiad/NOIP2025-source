#include<bits/stdc++.h>
using namespace std;
const int inf=1e9;
int T,n,x,m,ans,siz[361],f[365][365][365],g[365][365];
vector<int> v[8005];
void dfs(int x,int fa){
	f[x][1][0]=f[x][0][1]=0;
	siz[x]=1;
	for(int y:v[x]){
		if(y==fa) continue;
		dfs(y,x);
		for(int a=0;a<=n;a++){
			for(int j=0;j<=siz[x]+siz[y];j++) g[a][j]=-inf;
		}
		for(int a=0;a<=n;a++){
			for(int b=0;b<=n;b++){
				for(int j=0;j<=siz[x];j++){
					for(int k=0;k<=siz[y];k++){
						g[max(a,b)][j+k]=max(g[max(a,b)][j+k],f[x][a][j]+f[y][b][k]);
					}
				}
			}
		}
		siz[x]+=siz[y];
		for(int a=0;a<=n;a++){
			for(int j=0;j<=siz[x];j++) f[x][a][j]=g[a][j];
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=siz[x];j++) f[x][i][j]=max(f[x][i][j],f[x][i-1][j+1]);
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=siz[x];j++) f[x][i][j]+=i;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>x,v[x].push_back(i);
		memset(f,-0x3f,sizeof(f));
		dfs(1,0);
		for(int i=0;i<=n;i++){
			ans=max(ans,f[1][i][0]);
		}
		cout<<ans<<'\n';
		ans=0;
		for(int i=1;i<=n;i++) v[i].clear();
	}
	return 0;
}
