#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int read(){
	int x=0,f=1;
	char c=getchar();
	for(;c>'9'||c<'0';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<3)+(x<<1)+c-'0';
	return f*x;
}
bool ee;
int _,n,m,fa[N];
vector<int>v[N];
int sz[N],dep[N],mxdep[N],son[N];
void dfs(int u,int la){
	sz[u]=1;dep[u]=dep[la]+1;
	for(auto e:v[u]){
		dfs(e,u);
		sz[u]+=sz[e];
		if(mxdep[e]>mxdep[u]){
			mxdep[u]=mxdep[e];
			son[u]=e;
		}
	}
	return;
}
long long ret=0;
void dfs2(int u,int la){
	if(dep[u]==1){
		if(sz[u]-1>=1)ret++;
		ret+=sz[u];
		return;
	}
	int mx=0;
	for(auto e:v[u]){
		dfs2(e,u);
		mx=max(mx,sz[e]);
	}
	ret+=mx+1;
	return;
}
void justdoit(){
	dfs2(1,0);
	printf("%lld\n",ret);
	ret=0;
	return;
}
bool uu;
void dfs3(int u,int la){
	for(auto e:v[u]){
		
	}
	return;
}
signed main(){
//	freopen("tree4.in","r",stdin);
	_=read();
	dep[0]=-1;
	while(_--){
		n=read();m=read();
		for(int i=2;i<=n;i++){
			fa[i]=read();
			v[fa[i]].push_back(i);
		}
		dfs(1,0);
		if(m<=2){
			justdoit();
			for(int i=1;i<=n;i++){
				v[i].clear();
			}
			continue;
		}
		
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
	}
	return 0;
}
