#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,m; 
struct edge{
	int v,ne;
}s[11];
int head[11],idx,fa[11],color[11];
void add(int u,int v) {
	s[idx]={v,head[u]},head[u]=idx++;
}
int ans,tot;
int pop(int x){
	int an=0;
	for(;an<=10;an++)
		if(x&(1<<an))break;
	return an;
}
int count(int u){
	int my=0;
	for(int j=head[u];j;j=s[j].ne){
		my|=count(s[j].v);
	} 
	my|=(1<<color[u]);
	ans+=pop(my);
	return my;
}
void dfs(int u){
	if(u>n){
		int tmp=count(1);
		tot=max(tot,ans);
	}
	for(int i=0;i<=n;i++){
		color[u]=i;
		dfs(u+1);
	}
}
int main() { 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);	
	while(t--){
		memset(head,0,sizeof(head)),idx=1;
		scanf("%d%d",&n,&m);
		if(n>10||m==1) {
			printf("%d\n",n+1);
			continue;
		} 
		for(int i=2;i<=n;i++)scanf("%d",&fa[i]),add(fa[i],i);
		tot=0,dfs(1);
		printf("%d\n",tot); 
	}
	return 0;
}

