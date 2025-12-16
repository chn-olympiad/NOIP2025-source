#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=8005;
int T,n,m,p,son[MAXN],ans,l[MAXN];
int h[MAXN],w[MAXN],sum[MAXN];
struct Edge{ 
	int v,nxt;
} e[MAXN];
int head[MAXN],tot;
void e_add(int a,int b) 
{ 
	e[++tot].v=b;
	e[tot].nxt=head[a];
	head[a]=tot;
} 
void init() 
{ 
	for(int i=1;i<=tot;++i) e[i].v=e[i].nxt=0;
	for(int i=1;i<=n;++i) head[i]=son[i]=l[i]=h[i]=w[i]=sum[i]=0;
	tot=ans=0;
} 
void dfs1(int x) 
{ 
	son[x]=1;
	for(int i=head[x];i;i=e[i].nxt) 
	{ 
		int v=e[i].v;
		dfs1(v);
		son[x]+=son[v];
		l[x]=max(l[x],l[v]);
		if(son[v]>son[h[x]]) h[x]=v;
	} 
	++l[x];
} 
void dfs2(int x) 
{ 
	for(int i=head[x];i;i=e[i].nxt) 
	{ 
		int v=e[i].v;
		dfs2(v);
	} 
	if(h[x]==0) w[x]=0;
	else w[x]=w[h[x]]+1;
	sum[x]+=w[x]+1;
	sum[x]+=sum[h[x]];
	ans+=w[x]+1;
} 
void dfs3(int x,int len,int op) 
{ 
	if(!op&&w[x]+1<=len) ans+=(len-w[x]-1);
	for(int i=head[x];i;i=e[i].nxt) 
	{ 
		int v=e[i].v;
		dfs3(v,len+min(op,(int)(v==h[x])),min(op,(int)(v==h[x])));
	} 
} 
int main() 
{ 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>T;
	while(T--) 
	{ 
		cin>>n>>m;
		for(int i=2;i<=n;++i) 
		{ 
			cin>>p;
			e_add(p,i);
		} 
		dfs1(1);
		dfs2(1);
		dfs3(1,1,1);
		cout<<ans<<"\n";
		init();
	} 

	return 0;
} 
