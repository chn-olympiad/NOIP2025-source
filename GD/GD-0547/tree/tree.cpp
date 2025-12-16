#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int t,n,m,a[N],dp[N],fa[N],dep[N],siz[N],ans;
vector<int> g[N];
void dfs1(int x){
	siz[x]=1;
	for(int i=0;i<(int)g[x].size();i++){
		int y=g[x][i];
		dep[y]=dep[x]+1;
		dfs1(y);
		siz[x]+=siz[y];
	}
}
void dfs(int x){
	a[x]=0;
	dp[x]=0;
	int mx=0,s=0;
	for(int i=0;i<(int)g[x].size();i++){
		int y=g[x][i];
		dfs(y);
	}
	for(int i=0;i<(int)g[x].size();i++){
		int y=g[x][i];
		if(dp[y]<siz[y]*(dep[x]+1)){
			a[x]=a[x]+siz[y];
			mx=max(dp[y],mx);
		}
		else{
			dp[x]+=dp[y];
			s=max(s,a[y]+1);
		}
	}
	a[x]+=s;
	if(dp[x]==0)
		dp[x]=mx;
//	if(x==1)
//		cout<<"\n>>"<<dp[x]<<"<<\n";
	dp[x]+=a[x]+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		dep[1]=0;
		for(int i=1;i<=n;i++)	
			g[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		dfs1(1);
		dfs(1);
//		for(int i=1;i<=n;i++)
//			cout<<a[i]<<" ";
//		cout<<"\n";
//		for(int i=1;i<=n;i++)
//			cout<<dp[i]<<" ";
		cout<<dp[1]<<"\n";
	}
	return 0;
}

