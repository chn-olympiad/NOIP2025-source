#include<bits/stdc++.h>
using namespace std;
const int N=40;
int t,n,m,fa[N],a[N],maxn[N],ans,sum;
vector<int>g[N];
void dfs2(int x,int la){
	if(a[x]==0) maxn[x]=1;
	else maxn[x]=0;
	for(int i=0;i<g[x].size();i++){
		int u=g[x][i];
		if(u!=la){
			dfs2(u,x);
			if(a[x]==maxn[u])maxn[x]=max(maxn[u]+1,maxn[x]);
			if(a[x]<maxn[u]) maxn[x]=max(maxn[u],maxn[x]);
		}
	}
	sum+=maxn[x];
}
void dfs(int x){
	if(x==n+1){
		memset(maxn,-1,sizeof(maxn));
		sum=0;
		dfs2(1,-1);
		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		cout<<endl<<endl;
		for(int i=1;i<=n;i++) cout<<maxn[i]<<" ";
		cout<<endl; 
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		cout<<a[x]<<" ";
		dfs(x+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		ans=-1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[i].push_back(fa[i]);
			g[fa[i]].push_back(i);
		}
		memset(a,0,sizeof(a));
		dfs(1);
		cout<<m<<endl;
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
