#include<bits/stdc++.h>
using namespace std;
long long T,n,m,fa[8010],a[8010],res,ans;
vector<long long>g[8010];
set<long long>s[8010];
void DFS(long long u){
	s[u].insert(a[u]);
	for(int i=0;i<g[u].size();i++){
		long long v=g[u][i];
		DFS(v);
		for(auto j:s[v])s[u].insert(j);
	}
	long long pre=-1,flag=0;
	for(auto i:s[u]){
		if(pre!=i-1){
			res+=pre+1,flag=1;
			break;
		}
		pre=i;
	}
	if(flag==0)res+=pre+1;
}
void DFS1(long long x){
	if(x==n+1){
		res=0;
		DFS(1);
		for(int i=1;i<=n;i++)s[i].clear();
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		DFS1(x+1);
	}
}
void solve(){
	ans=0;
	DFS1(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			g[fa[i]].push_back(i);
		}
		if(n<=13){
			solve();
		}
	}
	return 0;
}
