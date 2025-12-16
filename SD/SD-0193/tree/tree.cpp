#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int read(){
	int x=0;
	char c=getchar();
	while(c>'9'||c<'0'){
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}
int T,n,m,a[N],fa[N],ans,res;
vector<int>g[N];
vector<int> dfs(int p){
	bool vis[10];
	for(int i=0;i<=9;i++)vis[i]=0;
	vis[a[p]]=1;
	for(int v:g[p]){
		if(v==fa[p])continue;
		vector<int>s=dfs(v);
		for(int e:s){
			vis[e]=1;
		}
	}
	for(int i=0;i<=9;i++){
		if(!vis[i]){
			res+=i;
			break;
		}
	}
	vector<int>s;
	s.clear();
	for(int i=0;i<=9;i++){
		if(vis[i]){
			s.push_back(i);
		}
	}
	return s;
}
void Dfs(int p){
	if(p>n){
		res=0;
		dfs(1);
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=6;i++){
		a[p]=i;
		Dfs(p+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		ans=-999;
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
		for(int i=2;i<=n;i++){
			fa[i]=read();
			g[fa[i]].push_back(i);
			g[i].push_back(fa[i]);
		}
		Dfs(1);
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
