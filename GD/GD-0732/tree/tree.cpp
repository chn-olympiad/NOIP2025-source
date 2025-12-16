#include<algorithm>
#include<iostream>
#include<cstring>
#include<cstdio>
namespace io
{
	void read()
	{
		return;
	}
	template<typename nowtype,typename ...nexttype>
	void read(nowtype &now,nexttype &...next)
	{
		now=0;
		char c=getchar();
		bool sign(false);
#define isdigit(c) ((c)>='0'&&(c)<='9')
		while(!isdigit(c)){if(c=='-') sign=true;c=getchar();}
		while(isdigit(c)){now=(now<<1)+(now<<3)+(c^48);c=getchar();}
#undef isdigit
		if(sign) now=(~now)+1;
		read(next...);
	}
	template<typename nowtype>
	void write(nowtype now,char end='\n')
	{
		if(now<0) putchar('-');
		int c[40],top(0);
#define abs(x) ((x)<0?-(x):(x))
		do c[top++]=abs(now%10),now/=10;while(now);
#undef abs
		while(top) putchar(c[--top]+48);
		putchar(end);
	}
	template<typename nowtype,typename ...nexttype>
	void write(nowtype now,char sep,nexttype ...next)
	{
		if(now<0) putchar('-');
		int c[40],top(0);
#define abs(x) ((x)<0?-(x):(x))
		do c[top++]=abs(now%10),now/=10;while(now);
#undef abs
		while(top) putchar(c[--top]+48);
		putchar(sep);
		write(next...);
	}
}
using namespace io;
namespace Sol
{
	typedef long long ll;
	typedef unsigned long long ull;
	const int const1=1e5+10;
	struct node
	{
		int deep,size,f,son,height;
	}tree[const1];
	struct edges
	{
		int next,to;
	}edge[const1<<1];
	int Head[const1],dp[const1][2],cnt;
	ll ans;
	void AddEdge(int from,int to)
	{
		edge[++cnt].to=to;
		edge[cnt].next=Head[from];
		Head[from]=cnt;
	}
	void dfs(int now)
	{
		int i;
		tree[now].size=1;
		tree[now].height=1;
		for(i=Head[now];i;i=edge[i].next)
		{
			if(edge[i].to==tree[now].f) continue;
			dfs(edge[i].to);
			tree[now].height=std::max(tree[now].height,tree[edge[i].to].height);
			if(!tree[now].son||tree[tree[now].son].size<tree[edge[i].to].size) tree[now].son=edge[i].to;
			tree[now].size+=tree[edge[i].to].size;
		}
	}
	void sol(int now)
	{
		int i;
		if(tree[now].son) sol(tree[now].son);
		ans+=tree[now].size;
	}
	void solve()
	{
		int i,n,m,f;
		std::memset(Head,0,sizeof Head);
		ans=0;
		cnt=0;
		read(n,m);
		tree[1].deep=0;
		tree[1].f=0;
		for(i=2;i<=n;++i)
		{
			read(f);
			AddEdge(i,f);
			AddEdge(f,i);
			tree[i].deep=tree[f].deep+1;
			tree[i].f=f;
		}
		dfs(1);
		sol(1);
		write(ans);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	read(t);
	while(t--) Sol::solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
