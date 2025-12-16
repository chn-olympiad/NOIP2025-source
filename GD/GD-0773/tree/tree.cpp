#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8005;
ll T,n,m,p[N];
struct node{
	ll v,nxt;
}e[N<<1];
ll tot,head[N],dp[N][N];//dp[i][j]表示第i个点，填上j所能获得的子树最大价值 
[j]void add(ll u,ll v){
	e[++tot].v=v,e[tot].nxt=head[u],head[u]=tot;
	e[++tot].v=u,e[tot].nxt=head[v],head[v]=tot;
}
void dfs(ll x,ll u){
	for(int i=head[x];i;i=e[i].nxt){
		ll v=e[i].v;
		if(v==u) continue;
		dfs(v,x);
	}dp[x][0]=1;
	for(int i=1;i<=n;i++)dp[x][i]=0;
} 
int main(){
//	freopen("tree.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++) 
			scanf("%lld",&p[i]);
		if(m==2){
			printf("%lld\n",n);
			continue;
		}tot=0;
		memset(head+1,0,sizeof head);
		for(int i=2;i<=n;i++) add(i,p[i]);
		dfs(1,0);
		printf("%lld\n",n);
	}
	return 0;
}
