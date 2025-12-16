#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=8e3+5,inf=2e18,modd=998244353;
int T,n,m,res;
int h[N],cnt;
int dp[N],fa[N];
int tmp[N],t;

struct Edge{
	int u,v;
}e[N<<1];

void add(int u,int v){
	e[++cnt].v=v;
	e[cnt].u=h[u];
	h[u]=cnt;
}

void dfs(int u){
	for(int i=h[u],v;i;i=e[i].u){
		v=e[i].v;
		if(v==fa[u])continue;
		dfs(v);
	} 
	for(int i=h[u],v;i;i=e[i].u){
		v=e[i].v;
		if(v==fa[u])continue;
		tmp[++t]=dp[v];
	}
	sort(tmp+1,tmp+t+1);
	dp[u]=tmp[t]+1;
	t=0;
}

void init(){
	cnt=res=0;
	for(int i=1;i<=n;i++)h[i]=dp[i]=0;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	
	for(;T;T--){
		cin>>n>>m;
		init();
		for(int i=2,p;i<=n;i++){
			cin>>fa[i];
			add(fa[i],i);
			add(i,fa[i]);
		}
		dfs(1);
		for(int i=1;i<=n;i++)res+=dp[i];
		cout<<res<<'\n';
	}
	
	return 0;
} 
