#include<bits/stdc++.h>
#define N 8010 
using namespace std;
typedef long long ll;
int T,n,m,a[N];
ll ans;
struct Node { int nxt,to; } node[N<<1];
int head[N],num_node;
void add_node(int from,int to){
	node[++num_node].nxt=head[from];
	node[num_node].to=to;
	head[from]=num_node;
}
bitset<N> bit;
void add(int u,int fa){
	bit[a[u]]=1;
	for(int i=head[u];i;i=node[i].nxt){
		int v=node[i].to;
		if(v==fa) continue;
		add(v,u);
	}
}
ll check(int u,int fa){
	ll sum=0;
	for(int i=head[u];i;i=node[i].nxt){
		int v=node[i].to;
		if(v==fa) continue;
		sum+=check(v,u);
	}
	bit.reset();
	for(int i=head[u];i;i=node[i].nxt){
		int v=node[i].to;
		if(v==fa) continue;
		add(v,u);
	}
	bit[a[u]]=1;
	for(int j=0;j<=n;++j){
		if(!bit[j]){
			sum+=j;
			break;
		}
	}
	return sum;
}
void dfs(int deep){
	if(deep>n){
		ans=max(check(1,0),ans);
		return ;
	}
	for(int i=0;i<n;++i){
		a[deep]=i;
		dfs(deep+1);
	}
}
void work(){
	memset(head,0,sizeof(int)*(n+5));
	num_node=0;
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;++i){
		int p; scanf("%d",&p);
		add_node(i,p); add_node(p,i);
	}
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) work();
	return 0;
}
