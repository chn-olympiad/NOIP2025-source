#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+10;
inline int read(){
	int a=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		a=(a<<3)+(a<<1)+c-'0';
		c=getchar();
	}
	return a*f;
}
int t,n,m,fa[N],dep[N];
int ans,s[N];
vector<int> g[N];
void dfs(int x){
	for(auto v:g[x]){
		dep[v]=dep[x]+1;
		dfs(v);
	}
}
int dfs2(int x){
	if(!g[x].size()){
		return s[x]=1;
	}
	int res=0;
	for(auto v:g[x]){
		res=max(res,dfs2(v));
	}
	return s[x]=res+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		ans=0;
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
		for(int i=2;i<=n;i++){
			fa[i]=read();
			g[fa[i]].push_back(i);
		}
		dfs(1);
		s[1]=dfs2(1);
		for(int i=1;i<=n;i++){
			ans+=s[i];
		}
		cout<<ans<<endl;
	}
	return 0;
}

