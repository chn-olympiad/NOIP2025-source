#include<cstdio>
#include<iostream>
#include<bitset>
using namespace std;
char *p1,*p2,buf[100000];
#define nc() p1==p2&&(p2=(p1=buf)+fread(buf,1,100000,stdin),p1==p2)?EOF:*p1++
int read()
{
	int x=0;
	char ch=nc();
	for(;ch>57||ch<48;ch=nc());
	for(;ch>47&&ch<58;ch=nc()) x=(x<<3)+(x<<1)+ch-48;
	return x;
}
void write(long long x)
{
	if(x>9) write(x/10);
	putchar(x%10+48);
	return;
}
int n,m;
int f[8010],num[8010];
int tot,nex[8010],go[8010],first[8010];
bitset<8010> book[8010],gj;
long long ans,res;
void add(int u,int v)
{
	go[++tot]=v;
	nex[tot]=first[u];
	first[u]=tot;
	return;
}
void init()
{
	for(int i=tot;~i;--i) nex[i]=go[i]=0;
	ans=tot=0;
	for(int i=n;~i;--i) first[i]=0;
	return;
}
void dfs_init()
{
	res=0;
	for(int i=n;i;--i) book[i].reset();
	return;
}
void dfs2(int u)
{
	book[u][num[u]]=1;
	for(int e=first[u];e;e=nex[e])
	{
		int v=go[e];
		dfs2(v);
		book[u]|=book[v];
	}
	res+=(gj^book[u])._Find_first();
	return;
}
void dfs(int step)
{
	if(step==n+1)
	{
		dfs_init(); 
		dfs2(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;++i)
	{
		num[step]=i;
		dfs(step+1);
	}
	return;
}
int main()
{
//不要注释 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
//不要注释
	gj.set();
	int T=read();
	while(T--)
	{
		n=read(),m=read();
		init();
		for(int i=2;i<=n;++i)
		{
			f[i]=read();
			add(f[i],i);
		}
		dfs(1);
		write(ans),putchar('\n');
	}
	return 0;
} //O(n^(n+2))
//8 
