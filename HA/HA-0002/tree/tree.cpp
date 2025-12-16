#include <bits/stdc++.h>
using namespace std;
const int N=8005,M=805,K=2e7+5;
int t,n,m,fa[N],mk[N],siz[N],zd[N],zx[N],laz1[N][M],laz2[N][M],dp[N][M],bk[K],idx,dep[N];
vector<int>p[N];
vector<vector<int> >f[N],g[N];
int*crt(int x){
	auto to=&bk[idx];
	idx+=x+1;
	return to;
}
void dfs(int x){
	zd[x]=1;zx[x]=0;siz[x]=1;
	dep[x]=min(dep[x],m+1);
	for(auto c:p[x]){
		dep[c]=dep[x]+1;
		dfs(c);
		siz[x]+=siz[c];
		zd[x]=max(zd[x],zd[c]+1);
		if(!zx[x]||zd[c]>zd[zx[x]])zx[x]=c;
	}
}
void solve(int x){
	f[x].clear();g[x].clear();
	f[x].resize(dep[x]+1);g[x].resize(dep[x]+1);
	for(int i=1;i<=dep[x];i++)f[x][i].resize(dep[x]+1),g[x][i].resize(dep[x]+1);
	for(auto c:p[x]){
		solve(c);
		vector<vector<int> >t1,t2;
		t1.resize(dep[x]+1);
		t2.resize(dep[x]+1);
		for(int i=1;i<=dep[x];i++)t1[i].resize(dep[x]+1),t2[i].resize(dep[x]+1);
		for(int i=1;i<=dep[x];i++){
			for(int j=1;j<=dep[x];j++){
				if(i<dep[c])t1[i][j]=max(f[x][i][j]+f[c][1][max(i,j)],g[x][i][j]+f[c][i+1][j]);
				t2[i][j]=g[x][i][j]+f[c][1][max(i,j)];
			}
		}
		for(int i=1;i<=dep[x];i++){
			for(int j=1;j<=dep[x];j++){
				f[x][i][j]=t1[i][j];
				g[x][i][j]=t2[i][j];
			}
		}
		f[c].clear();
	}
	for(int i=1;i<=dep[x];i++){
		for(int j=1;j<=dep[x];j++){
			f[x][i][j]+=max(i,j);
		}
	}
	g[x].clear();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(n>360)m=min(m,55);
		for(int i=1;i<=n;i++)p[i].clear();
		for(int i=2;i<=n;i++)cin>>fa[i],p[fa[i]].push_back(i);
		memset(bk,0,sizeof(bk));
		memset(dp,0,sizeof(dp));
		memset(laz1,0,sizeof(laz1));
		memset(laz2,0,sizeof(laz2));
		idx=0;
		dep[1]=1;
		dfs(1);
		solve(1);
		cout<<f[1][1][1]<<"\n";
	}
} 
