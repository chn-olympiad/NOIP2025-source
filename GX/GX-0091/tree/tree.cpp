#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3+10;
int t,n,m,p[maxn],col[maxn],ans,res,sz[maxn],dp[maxn],deg[maxn];
vector<int>g[maxn];
set<int>s[maxn];
void treedfs(int x,int fa){
	sz[x]=1;
	for(int i=0;i<g[x].size();i++){
		int to=g[x][i];
		if(to==fa)
			continue;
		treedfs(to,x);
		sz[x]+=sz[to];
	}
	if(sz[x]!=1&&x!=1)
		ans+=sz[x]+1;
	else dp[x]=max(dp[x],sz[x]);
}
void dfs(int x,int fa){
	s[x].clear();
	s[x].insert(col[x]);
	for(int i=0;i<g[x].size();i++){
		int to=g[x][i];
		if(to==fa)
			continue;
		dfs(to,x);
		if(s[to].size()>s[x].size())
			swap(s[x],s[to]);
		for(auto it=s[to].begin();it!=s[to].end();it++)
			s[x].insert(*it);
	}
	int val=0;
	while(s[x].count(val))
		val++;
	res+=val;
}
void DFS(int x){
	if(x==n+1){
		res=0;
		dfs(1,0);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++)
		col[x]=i,DFS(x+1);
}
bool checklinker(){
	bool flag=true;
	int cnt=0;
	for(int i=1;i<=n;i++)
		cnt+=(deg[i]==1),flag&=(deg[i]<=2);
	return flag&&cnt==2;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		ans=0;
		int val=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			g[i].push_back(p[i]);
			g[p[i]].push_back(i);
			deg[i]++,deg[p[i]]++;
			val=max(val,max(deg[i],deg[p[i]]));
		}
		if(val==n-1)
			printf("%d",n+1);
		else if(checklinker())
			printf("%d\n",(n+1)*n/2);
		else{
			DFS(1);
			printf("%d\n",ans);
		}
		for(int i=1;i<=n;i++)
			g[i].clear();
		memset(deg,0,sizeof(deg));
		memset(dp,0,sizeof(dp));
	}
	return 0;
}
//x>8pts?
//i love you,hope you will see my code hhh
