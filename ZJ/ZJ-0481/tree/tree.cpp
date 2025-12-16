#include<bits/stdc++.h>
using namespace std;
int sum=0,ans,n,m,tr[20],tag[20][20],head[20],tot=0;
struct edge{
	int nxt,to;
}e[40];
void add(int u,int v){
	e[++tot].nxt=head[u];
	head[u]=tot,e[tot].to=v;
}
void dfs(int u,int fa){
	tag[u][tr[u]]=1;
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==fa)continue;
		dfs(v,u);
		for(int i=0;i<n;i++)
			if(tag[v][i])tag[u][i]=1;
	}
	for(int i=0;i<n;i++)
		if(!tag[u][i]){
			ans+=i;
			break;
		}
}
void js(int now){
	if(now==n+1){
		ans=0;
		dfs(1,1);
		memset(tag,0,sizeof(tag));
		sum=max(sum,ans);
		return;
	}
	for(int i=0;i<n;i++){
		tr[now]=i;
		js(now+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		memset(head,0,sizeof(head));
		tot=0;
		scanf("%d%d",&n,&m);
		for(int i=2,x;i<=n;i++){
			scanf("%d",&x);
			add(x,i);add(i,x);
		}
		if(m==1){
			printf("%d\n",n+1);
			continue;
		}
		js(1);
		printf("%d\n",sum);
	}
	return 0;
}
