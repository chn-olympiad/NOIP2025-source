#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T,n,m,cnt,ans;
ll jia[802];
ll head[8003];
struct node{
	ll u,v;
};
node a[8003];
void add(int u,int v){
	a[++cnt].u=head[u];
	a[cnt].v=v;
	head[u]=cnt;
}
ll w[8003],siz[8003],si[8003],son[8003],dep[8003],top[8003],fa[8003];
void ss(int u,int f){
	dep[u]=dep[f]+1;
	siz[u]=1;
	si[u]=1;
	int maxson=-1;
	for(int i=head[u];i;i=a[i].u)
	{
		int v=a[i].v;
		ss(v,u);
		if(siz[v]>maxson){
			maxson=siz[v];
			son[u]=v;
			si[u]=si[v]+1;
		}
		siz[u]+=siz[v];
	}
}
void ss2(int u,int t){
	top[u]=t;
	fa[son[u]]=t;
	if(son[u])ss2(son[u],t);
	for(int i=head[u];i;i=a[i].u)
	{
		int v=a[i].v;
		if(v==son[u])continue;
		fa[v]=u;
		ss2(v,v);
	}
}
ll solve(int u){
	if(son[u]==0)return 0;
	w[u]=solve(son[u]);
	for(int i=head[u];i;i=a[i].u)
	{
		int v=a[i].v;
		if(v==son[u])continue;
		ll te;
		if(siz[v]==1)te=1;
		else te=jia[si[v]]+solve(v);
		ll te2=siz[v]*(dep[v]-dep[top[u]]);
		w[u]+=max(te,te2);
	}
	return w[u];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int i=1;i<=800;i++)jia[i]=jia[i-1]+i;
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		cnt=0;
		for(int i=1;i<=n;i++)
		{
			head[i]=0;
			w[i]=0;
			siz[i]=0;
			si[i]=0;
			son[i]=0;
			dep[i]=0;
			top[i]=0;
			fa[i]=0;
		}
		for(int i=2;i<=n;i++)
		{
			int u;
			scanf("%d",&u);
			add(u,i);
		}
		dep[0]=-1;
		ss(1,0);
		ss2(1,1);
		solve(1);
		ans=jia[si[1]]+w[1];
		printf("%lld\n",ans);
//		for(int i=1;i<=n;i++)printf("%lld ",dep[i]);
	}
	return 0;
}
