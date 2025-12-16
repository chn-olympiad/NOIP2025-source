#include<bits/stdc++.h>
# define Maxn 8005
using namespace std;
int T,n,m,fa[Maxn],a[Maxn],ans;
int head[Maxn],tot=1;
struct Node{int to,next;}e[Maxn];
void add(int u,int v) {e[tot]={v,head[u]};head[u]=tot++;}
void dfs(int rt) {
	int mx=-1;
	for(int i=head[rt];i;i=e[i].next) {
		dfs(e[i].to);
		mx=max(mx,a[e[i].to]);
	}a[rt]=mx+1,ans+=a[rt]+1;
}
void clear() {
	memset(e,0,sizeof(e));
	for(int i=1;i<=n;i++) a[i]=head[i]=0;
	ans=0,tot=1;
}
int now;
int Cnt[Maxn];
void DO(int rt) {
	int Cnt1[Maxn];
	for(int i=0;i<n;i++) Cnt1[i]=Cnt[i];
	Cnt[a[rt]]++;
	for(int i=head[rt];i;i=e[i].next) DO(e[i].to);
	int Mex=0;
	for(int i=0;i<n;i++) {
		Cnt1[i]=Cnt[i]-Cnt1[i];
		if(Cnt1[i]) Mex++;
		else break;
	}now+=Mex;
}
void dfs1(int t) {
	if(t>n) {
		now=0;
		for(int i=0;i<n;i++) Cnt[i]=0;
		DO(1);
		if(now==24) {
			for(int i=1;i<=n;i++)
			printf("%d ",a[i]);
			printf("\n");
		}
		ans=max(ans,now);
		return ;
	}
	for(int i=0;i<n;i++)
	a[t]=i,dfs1(t+1);
}
void Baoli() {
	dfs1(1);
	printf("%d\n",ans),clear();
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) {
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++) {
			scanf("%d",&fa[i]);
			add(fa[i],i);
		}
		if(n<=7) {Baoli();continue;}
		dfs(1),printf("%d\n",ans);
		clear();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
