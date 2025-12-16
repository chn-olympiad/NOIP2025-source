#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf=-1e9;
const int N=365;
int n,h;vector<int> to[N];
int sz[N],f[N][N][N],g[N][N][N],tl[N][N];

void dfs(int x){
	sz[x]=1;int s=1;
	for(auto i:to[x])dfs(i),sz[x]+=sz[i];
	for(int i=0;i<=sz[x];i++)
		for(int j=0;j<=sz[x];j++)f[x][i][j]=g[x][i][j]=inf;
	f[x][0][1]=0;for(int i=0;i<=sz[x];i++)g[x][i][1]=0;
	for(auto i:to[x]){
		for(int j=0;j<=sz[x];j++){
			for(int k=0;k<=s+sz[i];k++)tl[j][k]=inf;
			for(int k=0;k<=s;k++)
				for(int l=0;l<=sz[i];l++)
					tl[j][k+l]=max({f[x][j][k]+g[i][min(j,sz[i])][l],(j&&j<=sz[i]?g[x][j-1][k]+f[i][j][l]:inf),tl[j][k+l]});
		}s+=sz[i];
		for(int j=0;j<=sz[x];j++)
			for(int k=0;k<=s;k++)f[x][j][k]=tl[j][k],g[x][j][k]=max(j?g[x][j-1][k]:inf,f[x][j][k]);//cerr<<j<<" "<<k<<" "<<f[x][j][k]<<"\n";
	}
	// for(int j=0;j<=sz[x];j++)
	// 	for(int k=0;k<=sz[x];k++)cerr<<x<<" "<<j<<" "<<k<<" "<<f[x][j][k]<<"\n";
	for(int j=sz[x];j>0;j--)
		for(int k=0;k<j;k++)
			for(int l=0;l<=sz[x]-(j-k);l++)
				f[x][j][l]=max(f[x][j][l],f[x][k][l+(j-k)]);
	assert(sz[x]<=n);
	for(int j=0;j<=sz[x];j++)
		for(int k=0;k<=sz[x];k++)
			f[x][j][k]+=j,g[x][j][k]=max((j?g[x][j-1][k]:inf),f[x][j][k]);//cerr<<x<<" "<<j<<" "<<k<<" "<<f[x][j][k]<<"\n";
}

void solve(){
    cin>>n>>h;int x;
	for(int i=2;i<=n;i++)
		cin>>x,to[x].push_back(i);
	dfs(1);int ans=-1e9;
	for(int i=0;i<=sz[1];i++)
		ans=max(ans,g[1][sz[1]][i]);
	cout<<ans<<"\n";
	for(int i=1;i<=n;i++)vector<int>().swap(to[i]);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int T;cin>>T;while(T--)solve();
}