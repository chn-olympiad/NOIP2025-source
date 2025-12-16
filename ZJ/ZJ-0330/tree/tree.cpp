#include<bits/stdc++.h>
using namespace std;
vector<int>a[8001];
int dp[8001][8001],f[8001][8001];
int siz[8001];
void dfs(int x){
//	cout<<x<<endl;
	siz[x]=1;
	for(int i=0;i<a[x].size();i++){
		int y=a[x][i];
		dfs(y);
		siz[x]+=siz[y];
	}
	for(int i=0;i<a[x].size();i++){
		int y=a[x][i];
		for(int j=siz[x];j>=0;j--){
			for(int k=0;k<=j;k++)
				f[x][j]=max(f[x][j],f[x][j-k]+f[y][k]);
		}
	}
	for(int i=0;i<a[x].size();i++){
		int y=a[x][i];
		for(int j=siz[x]-1;j>=0;j--){
			for(int k=j;k>=0;k--)
				dp[x][j]=max(dp[x][j],dp[y][k]+f[x][j-k]+j+1);
		}
	}
	dp[x][0]=max(dp[x][0],1);
	f[x][siz[x]]=0;
	for(int i=siz[x]-1;i>=0;i--)
		f[x][i+1]=max(f[x][i+1],f[x][i]);
	for(int i=0;i<=siz[x]-1;i++)
		f[x][0]=max(f[x][0],dp[x][i]);
//	cout<<x<<endl;
//	for(int i=0;i<=siz[x];i++)
//		cout<<f[x][i]<<" ";
//	cout<<endl;
//	for(int i=0;i<=siz[x];i++)
//		cout<<dp[x][i]<<" ";
//	cout<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++)
				f[i][j]=dp[i][j]=-1e9;
		}
		for(int i=1;i<=n;i++)
			a[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			scanf("%d",&x);
			a[x].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++)
			ans=max(ans,max(dp[1][i],f[1][i]));
		cout<<ans<<endl;
	}
	return 0;
}
