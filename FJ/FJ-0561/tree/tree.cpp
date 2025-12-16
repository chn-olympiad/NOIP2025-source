#include<bits/stdc++.h>
#define ll long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
using namespace std;

const int N=15;
int T;
int n,m,idx=1;
int fa[N],siz[N];
int w[N];
bitset<N> S[N];
int head[N];
bool vis[N];
ll sum=0,ans=0;

struct edge{
	int to,nxt;
}e[N];

inline void add_edge(int u,int v){
	++idx;
	e[idx].to=v;
	e[idx].nxt=head[u];
	head[u]=idx;
}

void dfs_tree(int x){
//	cout<<x<<'\n';
	S[x][w[x]]=1;
	for(int i=head[x];i!=0;i=e[i].nxt){
		int y=e[i].to;
		dfs_tree(y);
		S[x]|=S[y];
	}
	for(int i=0;i<=n+1;++i){
		if(S[x][i]==0){
			sum+=i;
			break;
		}
	}
}

void check(){
	rep(i,1,n){
		rep(j,0,n){
			S[i][j]=0;
		}
	}
	sum=0;
	dfs_tree(1);
	ans=max(ans,sum);
}

void dfs(int now){
	if(now==0){
		/*
		rep(i,1,n){
			cout<<w[i]<<' ';
		}
		cout<<'\n';
		*/
		check();
		return ;
	}
	rep(i,0,n+1)vis[i]=0;
	for(int i=head[now];i!=0;i=e[i].nxt){
		int y=e[i].to;
		vis[w[y]]=1;
	}
	for(int i=0;i<=n;++i){
		if(!vis[i]){
			w[now]=i;
			dfs(now-1);
			w[now]=0;
		}
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		rep(i,1,n){
			head[i]=0;
			vis[i]=0;
		}
		idx=1;
		rep(i,2,n){
			cin>>fa[i];
			add_edge(fa[i],i);
		}
		dfs(n);
		cout<<ans<<'\n';
	}
	return 0;
}

