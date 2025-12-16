#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M= 5e3+5;
const int N = 20;
const int inf = 0x3f3f3f3f;
int n,m,f[M],siz[M],wh[M],ans;
vector<int>ve[M];
int dp[N][1<<N],poc[1<<N],lg[1<<N];
void dfs(int x,int fa){
	siz[x]=0,wh[x]=0;
	int son=0;
	for(int u:ve[x])if(u!=fa){
		dfs(u,x);
		if(siz[son]<siz[u])son=u;
	}
	if(son==0)wh[x]=x;
	else wh[x]=wh[son];
	siz[x]=siz[son];
	for(int u:ve[x])if(u!=fa&&u!=son){
		for(int i=0;i<(1<<n);i++)if(poc[i]<=siz[u]){
			if(dp[wh[u]][i]==-inf)continue;
			for(int j=0;j<(1<<n);j++)if(poc[j]<=siz[x]){
				if(dp[wh[x]][j]==-inf)continue;
				dp[wh[x]][i|j]=max(dp[wh[x]][i|j],dp[wh[x]][j]+dp[wh[u]][i]);
			}
		}
		siz[x]+=siz[u];
	}
	for(int i=0;i<(1<<n);i++)if(poc[i]<=siz[x]){
		for(int j=0;j<n;j++)if((i>>j&1)==0){
			dp[wh[x]][i|(1<<j)]=max(dp[wh[x]][i],dp[wh[x]][i|(1<<j)]);
		}
	}
	siz[x]++;
	for(int i=0;i<(1<<n);i++)if(poc[i]<=siz[x]){
		if(dp[wh[x]][i]==-inf)continue;
		for(int j=0;j<n;j++)if((i>>j&1)==0){
			dp[wh[x]][i]+=j;
			break;
		}
	}
}
void clean(){
	for(int i=1;i<=n;i++){
		ve[i].clear();
	}
	ans=0;
}
void Main(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=0;j<(1<<n);j++)dp[i][j]=-inf;
		dp[i][0]=0;
	}
	for(int i=2;i<=n;i++){
		cin>>f[i];
		ve[f[i]].push_back(i);
	}
	if(m==n-1){
		cout<<(n+1)*n/2;
		for(int i=1;i<=n;i++)ve[i].clear();
		return;
	}
//	if(m==2){
//		cout<<n+1<<"\n";
//		for(int i=1;i<=n;i++)ve[i].clear();
//		return;
//	}
	for(int i=1;i<(1<<n);i++)poc[i]=poc[i-(i&-i)]+1,lg[i]=lg[i>>1]+(i&1);
	dfs(1,0);
	for(int i=0;i<(1<<n);i++)ans=max(ans,dp[wh[1]][i]);
	cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--)Main();
}
