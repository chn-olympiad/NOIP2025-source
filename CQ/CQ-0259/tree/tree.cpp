#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3+10;
vector<int>G[maxn];set<int>f[maxn];
int a[maxn],dep[maxn],his[maxn],s[maxn],n,m;
void merge(int u,int v){
	if(f[u].size()<f[v].size())swap(f[u],f[v]);
	f[u].insert(f[v].begin(),f[v].end());
}
void dfs1(int u){ 
	for(int v:G[u])
		dep[v]=dep[u]+1,dfs1(v);
}
void dfs2(int u){
	for(int v:G[u])
		dfs2(v),merge(u,v); 
	int w;
	if(f[u].empty()){
		w=his[dep[u]];his[dep[u]]++;
		f[u].insert(w);
		for(int i=0;i<=w+1;i++)
			if(!f[u].count(i)){a[u]=i;break;}
	}
	else{
		w=*prev(f[u].end())+1;
		f[u].insert(w);
		for(int i=0;i<=w+1;i++)
			if(!f[u].count(i)){a[u]=i;break;}
	}
}
int dfs3(int u){
	f[u].clear();f[u].insert(s[u]);
	int res=0;
	for(int v:G[u])
		res+=dfs3(v),merge(u,v); 
	int w=*prev(f[u].end());
	for(int i=0;i<=w+1;i++)
		if(!f[u].count(i)){a[u]=i;break;}
	return res+=a[u];
}
int calc(int u){
	if(u==n+1){
		int res=0;
		return dfs3(1);
	}
	int res=0;
	for(int w=0;w<=n;w++)
		s[u]=w,res=max(res,calc(u+1));
	return res;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)G[i].clear();
	for(int v=2;v<=n;v++){
		int u;cin>>u;
		G[u].push_back(v);
	}
	if(n<=10)cout<<calc(1)<<'\n';
	else{
		dfs1(1);dfs2(1);
		int ans=0;
		memset(his,0,sizeof his);
		for(int i=1;i<=n;i++)ans+=a[i];
		cout<<ans<<'\n';
	}
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--)solve();
	return 0;
}
/*
打了三年NOIP，没有一年做出T3得到除了纯暴力的部分分。
$O(n^(n+1))$ and $O(n\log^2 n)$,best wishes.  

仍有希望？

GBK 
*/ 
