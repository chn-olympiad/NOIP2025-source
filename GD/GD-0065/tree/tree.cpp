#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int T,n,m,f[8005];
vector<int> t[8005];
int g[105][105],dep[105],ord[105],dfn;
void dfs0(int c,int f){
	for(int i=1;i<=dep[f];++i)g[c][i]=g[f][i];
	dep[c]=dep[f]+1,g[c][dep[c]]=c,ord[++dfn]=c;
	for(auto i:t[c])
	if(i!=f)dfs0(i,c);
}
int cnt[105],ma,ans;
int dfs2(int c,int f){
	int tmp=0;
	for(auto i:t[c])
	if(i!=f)tmp=max(tmp,dfs2(i,c));
	tmp+=cnt[c],ans+=tmp;
	return tmp;
}
int pos[105];
void dfs1(int c){
	if(c==n+1){
		ans=0;
		dfs2(1,0);
		ma=max(ma,ans);
		return;
	}
	int x=ord[c];
	for(pos[x]=pos[f[x]];pos[x]<=dep[x];++pos[x])
	++cnt[g[x][pos[x]]],dfs1(c+1),--cnt[g[x][pos[x]]];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>T;pos[0]=1;
	while(T--){
		cin>>n>>m;ma=0;
		for(int i=1;i<=n;++i)t[i].clear();
		for(int i=2;i<=n;++i)cin>>f[i],t[f[i]].emplace_back(i);
		dfn=0;
		dfs0(1,0);
		dfs1(1);
		cout<<ma<<'\n';
	}
	return 0;
}/* 
*/
