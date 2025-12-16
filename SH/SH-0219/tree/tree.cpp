#include<bits/stdc++.h>
using namespace std;
int T,n,m;
int ans;
const int N=8e3+10,M=N*2,inf=1e9;
int idx,h[N],to[M],ne[M];
void add(int u,int v){
	idx++;
	to[idx]=v;
	ne[idx]=h[u];
	h[u]=idx;
} 
int dp[N],maxv[N];
void dfs(int u,int fa){
	dp[u]=1;
	for(int i=h[u];i;i=ne[i]){
		int v=to[i];
		if(v==fa)	continue;
		dfs(v,u);
		dp[u]+=dp[v];
	}
}
void pfs(int u,int fa){
	if(fa==-1){
		maxv[u]=dp[u];
	}
	else{
		maxv[u]=dp[u]+maxv[fa]+1;
	}
	if(dp[u]==1){
		ans=max(ans,maxv[u]);
	}
	for(int i=h[u];i;i=ne[i]){
		int v=to[i];
		if(v==fa)	continue;
		pfs(v,u);
	}
} 
void clean(){
	ans=-inf;
	idx=0;
	for(int i=1;i<=n;i++){
		h[i]=0;
		dp[i]=maxv[i]=0;
	} 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		scanf("%d %d",&n,&m);
		clean();
		for(int i=2;i<=n;i++){
			int p;
			scanf("%d",&p);
			add(p,i);
			add(i,p);
		} 
		if(m==2){
			cout<<n*(n-1)/2;
			continue;
		}
		dfs(1,-1);
		pfs(1,-1);
		cout<<ans<<endl;
		
	}
	return 0;
}
