#include<bits/stdc++.h>
#define MAXN 10005
#define mod
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<"\n"
#define look_memory cerr<<abs(&M2-&M1)/1024.0/1024<<"\n"
using namespace std;

inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}

bool M1;

int T,n,m;
vector<int> edge[MAXN];
int sz[MAXN],dep[MAXN],sum[MAXN],dfn[MAXN],tot=0;
int fl[MAXN];
int ans;

void clear(){
	for(int i=1;i<=n;i++) edge[i].clear();
	ans=0;
	tot=0;
	memset(fl,0,sizeof(fl));
}

struct Solve1{
	int h[MAXN];
	void dfs0(int x){
		sz[x]=1;
		for(auto y:edge[x]){
			dep[y]=dep[x]+1;
			dfs0(y);
			sz[x]+=sz[y];
		}
	}
	void dfs(int x){
		if(dep[x]==1){
			if(edge[x].empty()) ans++;
			else ans+=sz[x]+1;
			return;
		}else{
			int mx=0;
			for(auto y:edge[x]){
				dfs(y);
				mx=max(mx,sz[y]);
			}
			ans+=mx+1;
		}
	} 
	void solve(){
		dfs0(1);
		dfs(1);
		printf("%d\n",ans);
	}
}S1;

struct Solve2{	
	int f[MAXN],g[MAXN];
	void clear(){
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g));
	}
	void dfs0(int x){
		dfn[x]=++tot;
		sz[x]=1;
		for(auto y:edge[x]){
			dep[y]=dep[x]+1;
			dfs0(y);
			sz[x]+=sz[y];
		}
	}
	void dfs1(int x){
		for(auto y:edge[x]){
			dfs1(y);
			g[x]=max(g[x],g[y]);
		}
		g[x]+=sz[x];
	}
	void sol(int x){
		if(edge[x].empty()){
			f[x]=g[x]=1;
			return;
		}
		if(fl[x]){
			dfs1(x);
			f[x]=sz[x];
		}else{
			int mx=0;
			for(auto y:edge[x]){
				sol(y);
				g[x]+=g[y];
				mx=max(mx,f[y]);
			}
			f[x]=mx+1;
			g[x]+=f[x];
		}
	}
	void dfs(int x){
		if(x==n+1){
			clear();
			sol(1);
			int res=g[1];
			ans=max(ans,res);
			return;
		}
		fl[x]=0;
		dfs(x+1);
		fl[x]=1;
		dfs(x+sz[x]);
		fl[x]=0;
	}
	void solve(){
		dfs0(1);
		dfs(1);
		printf("%d\n",ans);
	}
}S2;

bool M2;

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int Time=clock();
	T=read();
	while(T--){
		n=read();m=read();
		for(int i=2;i<=n;i++){
			int fa=read();
			edge[fa].push_back(i);
		}
		if(m==2){
			S1.solve();
		}else{
			S2.solve();
		}
		clear();
	}
	look_memory;
	look_time;
	return 0;
}
