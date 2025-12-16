#include<bits/stdc++.h>
using namespace std;
const int N=8e3+100;
vector<int> grp[N];
int T,n,m;
int read(){
	char c=getchar();
	int x=0,f=1;
	for(;c<'0'||c>'9';c=getchar());
	for(;c>='0'&&c<='9';x=x*10+c-'0',c=getchar());
	return x;
}
int g[N],maxn[N],res,ans;
vector<int> dfs(int u){
	vector<int> sons,vs;
	sons.push_back(g[u]);
//	cout<<"u: "<<u<<'\n';
	for(int v,i=0;i<grp[u].size();i++){
		v=grp[u][i];
		vs=dfs(v);
		for(auto i:vs)
			sons.push_back(i);
	}
	sort(sons.begin(),sons.end());
	int lst=-1,cnt=0;
//	cout<<"u: "<<u<<" ";
//	for(auto i:sons)
//		cout<<i<<" ";cout<<endl;
	for(auto i:sons){
		if(i==lst)
			continue;
		if(i==lst+1)
			cnt++,lst=i;
		else
			break;
	}
	res+=cnt;
	return sons;
}
void dfs2(int nw){
	if(nw==n+1){
		res=0;
		dfs(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n;i++){
		g[nw]=i;
		dfs2(nw+1);
		g[nw]=0;
	}
}
void init(){
	for(int i=1;i<=n;i++)
		grp[i].clear();
	ans=0;
	n=read(),m=read();
	for(int u,v=2;v<n;v++){
		u=read();
		grp[u].push_back(v);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	for(;T--;){
		init();
		dfs2(1);
		cout<<ans<<'\n';
	}
	return 0;
}
