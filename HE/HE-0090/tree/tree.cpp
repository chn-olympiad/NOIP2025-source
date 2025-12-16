#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=40000+10;
int T;
int n,m;
int deep[MAXN],fa[MAXN],son[MAXN],s[MAXN];
int maxx=-1;
vector<int> fs[MAXN];
void dfs_son(){
	for(int i=1;i<=n;i++){
		son[fa[i]]++;
	}
	return ;
}
void dfs_deep(int u){
	deep[u]=deep[fa[u]]+1;
	for(int i=0;i<fs[u].size();i++){
		dfs_deep(fs[u][i]);
	}
	return ;
} 
int dfs_s(int u){
	if(son[u]==0) return s[u]=1;
	for(int i=0;i<fs[u].size();i++){
		s[u]+=dfs_s(fs[u][i]);
	}
	s[u]++;
	return s[u];
}
int dfs_sum(int u){
	if(deep[u]==2){
		if(son[u]==0) return 1;
		return son[u]+2; 
	}
	long long anss=0,maxxx=-1;
	for(int i=0;i<fs[u].size();i++){
		long long xx=dfs_sum(fs[u][i]);
		maxxx=max(maxxx,xx);
		anss+=xx;
	}
	return anss+maxxx;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		int d_max=-1;
		memset(fa,0,sizeof(fa));
		memset(son,0,sizeof(son));
		cin>>n>>m;
		if(m!=2){
			
		}
		maxx=n;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			fs[fa[i]].push_back(i);		
		} 
		fa[1]=0;
		dfs_son();
		dfs_deep(1);
		dfs_s(1);
		for(int i=1;i<=n;i++) d_max=max(d_max,deep[i]);
		long long ans=dfs_sum(1);
		cout<<ans<<"\n";
	}
	return 0;
}
