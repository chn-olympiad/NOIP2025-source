#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,T,a[N],head[N],cnt,dep[N],f[N],d[N],ans;
struct edge{
	int to,next;
}e[2*N];
void add(int u,int v){
	e[++cnt].to=v;
	e[cnt].next=head[u];
	head[u]=cnt;
	return;
}
void init(int u,int fr){
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v!=fr){
			dep[v]=dep[u]+1;
			init(v,u);
		}
	}
	return;
}
int dfs(int u,int fr){
	if(d[u]){
		return d[u];
	}
	int maxn=0;
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v!=fr){
			f[u]=1;
			maxn=max(maxn,dfs(v,u));
		}
	}
	if(!f[u]){
		d[u]=d[a[u]]++;
		return d[u];
	}
	d[u]=maxn+1;
	return d[u];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		memset(head,0,sizeof(head));
		cnt=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&a[i]);
			add(i,a[i]),add(a[i],i);
		}
		init(1,1);
		memset(d,0,sizeof(d));
		memset(f,0,sizeof(f));
		ans=0;
		dfs(1,1);
//		for(int i=1;i<=n;i++){
//			printf("%d ",d[i]);
//		}
//		printf("\n");
		for(int i=1;i<=n;i++){
			if(f[i]){
				ans+=d[i]+1;
			}else if(d[i]==0){
				ans++;
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
//0pts yali
