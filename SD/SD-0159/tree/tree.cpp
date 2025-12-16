#include<bits/stdc++.h>
using namespace std;
const int N=8e3+8;
int read(){
	int x=0,f=1;
	char c=0;
	while (c<'0'||c>'9') {
		c=getchar();
		if (c=='-') f=-f;
	}
	while (c>='0'&&c<='9'){
		x*=10;
		x+=c-'0';
		c=getchar();
	}
	return x*f;
}
int head[N],num[N],num_edge;
struct E{
	int v,next;
}edge[N];
void add(int u,int v){
	edge[++num_edge]=(E){v,head[u]};
	head[u]=num_edge;
}
int p[N],t,n,m,dep[N];
int dfs(int i,int a){
	int ans=1;
	for (int j=head[i];j;j=edge[j].next){
		dep[edge[j].v]=a+1;
		ans+=dfs(edge[j].v,a+1);
	}
	num[i]=ans;
	return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	//
	t=read();
	while (t--){
		num_edge=0;
		memset(head,0,sizeof(head));
		n=read();m=read();
		for (int i=2;i<=n;++i) p[i]=read(),add(p[i],i);
		dfs(1,0);
		int ans=1,maxx=0;
		for (int i=head[1];i;i=edge[i].next){
			int v=edge[i].v;
			if (num[v]==1) ans++;
			else ans+=num[v]+1,maxx=max(maxx,num[v]);
		}
		ans+=maxx;
		printf("%d\n",ans);
		
		
	}
	return 0;
}
