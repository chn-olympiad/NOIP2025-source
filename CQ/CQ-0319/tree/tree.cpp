#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=125;
int f[N][N][N],sz[N];//f[u][l][r]表示子树u的值域为[l,r]的最大价值 
int n,m;
vector<int>e[N];
void dfs(int u){
	f[u][0][0]=1;
	for(int i=1;i<=n;i++)f[u][i][i]=0;
	sz[u]=1;
	for(auto v:e[u]){
		dfs(v);
		sz[u]+=sz[v];
		for(int l=sz[u]-1;l>=0;l--)
			for(int r=sz[u]-1;r>=l;r--){
				for(int k=l;k+1<=r;k++){
					f[u][l][r]=max(f[u][l][r],f[u][l][k]+f[v][k+1][r]);
					cout<<u<<' '<<l<<' '<<r<<' '<<f[u][l][r]<<endl;
				}
				cout<<u<<' '<<l<<' '<<r<<' '<<f[u][l][r]<<endl;
			}
		for(int r=0;r<sz[u];r++)f[u][0][r]+=r+1;
	}
}
signed main(){
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		memset(f,-0x3f,sizeof f);
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++){
			int p;cin>>p;
			e[p].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++)ans=max(ans,f[1][0][i]);
		cout<<ans<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
