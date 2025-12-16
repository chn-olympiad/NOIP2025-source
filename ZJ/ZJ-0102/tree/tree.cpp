#include<bits/stdc++.h>
#define int long long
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
int dfs2(int u){
	int ret1=0;
	if(mxdep[u]-dep[u]==1){
		if(sz[u]-1>=1)ret1++;
		ret1+=sz[u];
		return ret1;
	}
	int mx=0;
	for(auto e:v[u]){
		ret1+=dfs2(e);
		mx=max(mx,sz[e]);
	}
	ret1+=mx+1;
	return ret1;
}
void justdoit(){
	int ret=dfs2(1);
	printf("%lld\n",ret);
	ret=0;
	return;
}
bool uu;
int va[N],ret,sum,t[100][100];
void sol(int u){
	for(int i=0;i<14;i++)t[u][i]=0;
	t[u][va[u]]=1;
	for(auto e:v[u]){
		sol(e);
		for(int i=0;i<14;i++)t[u][i]|=t[e][i];
	}
	int w=0;
	while(t[u][w]){
		w++;
	}
	sum+=w;
	return;
}
void dfs3(int u){
	if(u==n+1){
		sum=0;
		sol(1);
		ret=max(ret,sum);
		sum=0;
		return;
	}
	for(int j=0;j<=n;j++){
		if(va[fa[u]]!=-1&&va[fa[u]]<j)continue;
		va[u]=j;
		dfs3(u+1);
		va[u]=-1;
	}
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	_=read();
	dep[0]=-1;
	va[0]=1e9;
	while(_--){
		n=read();m=read();
		for(int i=2;i<=n;i++){
			fa[i]=read();
			v[fa[i]].push_back(i);
		}
		for(int i=1;i<=n;i++)va[i]=-1;
		dfs(1,0);
		if(m<=2){
			justdoit();
			for(int i=1;i<=n;i++){
				v[i].clear();
			}
			continue;
		}
		dfs3(1);
		printf("%lld\n",ret);
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
	}
	return 0;
}
