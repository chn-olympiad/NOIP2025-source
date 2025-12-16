//10:11 ´ò¸ö±©Á¦ 
#include<bits/stdc++.h>
using namespace std;
#define N 505
#define inf 0x3f3f3f3f
int t,n,m;
int f[N][N][N],p[N],sz[N],tmp[N][N];
vector<int>mp[N];
int dep[N];
void dfs(int x){
	sz[x]=1;
	f[x][0][1]=0;
	for(int v:mp[x]){
		dfs(v);
		for(int i=0;i<=sz[x]+sz[v];i++)
			for(int j=0;j<=sz[x]+sz[v];j++)tmp[i][j]=-inf;
		for(int a=0;a<=sz[x];a++)
			for(int b=0;b<=sz[x];b++)
				for(int c=0;c<=sz[v];c++)
					for(int d=0;d<=sz[v];d++)
						tmp[max(a,c)][b+d]=max(tmp[max(a,c)][b+d],f[x][a][b]+f[v][c][d]);
		sz[x]+=sz[v];
		for(int i=0;i<=sz[x];i++)
			for(int j=0;j<=sz[x];j++)f[x][i][j]=tmp[i][j];
	}
	for(int i=0;i<=sz[x];i++)
		for(int j=1;j<=sz[x];j++)
			for(int k=1;k<=j;k++){
				if(f[x][i+k][j-k]<f[x][i][j])f[x][i+k][j-k]=f[x][i][j];
			}
	for(int i=0;i<=sz[x];i++)
		for(int j=0;j<=sz[x];j++)f[x][i][j]+=i;
//	for(int i=0;i<=sz[x];i++,cout<<endl)
//		for(int j=0;j<=sz[x];j++)cout<<f[x][i][j]<<' ';
//	cout<<endl;
}
void work(){
	cin>>n>>m;
	for(int i=2;i<=n;i++)cin>>p[i],mp[p[i]].push_back(i);
	memset(f,-0x3f,sizeof(f));
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;i++)ans=max(f[1][i][0],ans);
	cout<<ans<<'\n';
	for(int i=1;i<=n;i++)mp[i].clear();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--)work();
	return 0;
} 
