#include<bits/stdc++.h>
using namespace std;
#define int long long
int n;
const int N=8e3+4;
vector<int>e[N];
int sum[N];
int u[N],num[N];
void dfs(int x,int fa){
	sum[x]=1;
	for(int v:e[x]){
		if(v==fa)continue;
		dfs(v,x);
		sum[x]+=sum[v];
	}
}
void dfs1(int x,int fa){
	for(int i=0;i<e[x].size();i++){
		int v=e[x][i];
		dfs1(v,x);
		if(sum[v]==1&&x!=1){
			u[x]=sum[x]-1,u[v]=0;
		}
		if(sum[v]==1)num[x]=1;
		u[x]=max(u[v]+1,u[x]);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		memset(sum,0,sizeof sum);
		memset(u,0,sizeof u);
		memset(num,0,sizeof num);
		memset(e,0,sizeof e);
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			e[p].push_back(i);
		}
		dfs(1,0);dfs1(1,0);
		int ans=0;
		for(int i=1;i<=n;i++){
			ans+=u[i]+num[i];
			if(u[i])ans++;
		}
		cout<<ans<<"\n";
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
