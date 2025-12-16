#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int v,nxt;
}a[8010];
int t,n,m,head[8010],tot,siz[8010],son[8010],ans[8010];
void add(int u,int v){
	a[++tot].v=v;
	a[tot].nxt=head[u];
	head[u]=tot;
}
void dfs(int x){
	siz[x]=1;
	son[x]=-1;
	int s=0;
	for(int i=head[x];i;i=a[i].nxt){
		int y=a[i].v;
		dfs(y);
		siz[x]+=siz[y];
		s+=ans[y];
		if(son[x]==-1||siz[son[x]]<siz[y]) son[x]=y;
	}
	if(siz[x]+1+ans[son[x]]>=ans[son[x]]+1+ans[son[x]]+s-1){
		ans[x]=siz[x]+1;
	}else{
		ans[x]=ans[son[x]]+1;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		memset(head,0,sizeof(head));
		tot=0;
		memset(ans,0,sizeof(ans));
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			int v;
			scanf("%lld",&v);
			add(v,i);
		}
		dfs(1);
		int sum=0;
		for(int i=1;i<=n;i++) sum+=ans[i];
		printf("%lld\n",sum);
	}
	return 0;
}
