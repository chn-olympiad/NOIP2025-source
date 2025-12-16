#include<bits/stdc++.h>

using namespace std;

namespace FAST_IN
{
	const int MAXSZ=1<<20;
	char Buf[MAXSZ];
	char *p=nullptr,*e=nullptr;
	char gc()
	{
		if(p==e||*p==EOF) e=(p=Buf)+fread(Buf,sizeof(char),MAXSZ,stdin);
		return *p++;
	}
	template<typename T>
	void read(T &num)
	{
		num=0;
		char ch=gc();
		bool Signed=1;
		while(ch=='\n'||ch==' '||ch=='\r') ch=gc();
		if(ch=='-') Signed=0,ch=gc();
		while(isdigit(ch)) num=(num<<1)+(num<<3)+(ch^48),ch=gc();
		num=Signed?num:(~num+1);
	}
	template<typename T,typename ...Arg>
	void read(T &a,Arg& ...b)
	{
		read(a);
		read(b...);
	}
};
using FAST_IN::read;

typedef long long ll;

int n,m;
list<int> e[8030];
int fa[8030];
bitset<8030> isLeaf;
int cntLeaf[8030];
int val[8030];
void dfs1(int x) 
{
	isLeaf[x]=1;
	for(auto it:e[x])
	{
		isLeaf[x]=0;
		dfs1(it);
	}
}

void dfs2(int x)
{
	for(auto it:e[x])
	{
		dfs2(it);
		val[x]=max(val[it]+1,val[x]);
	}
}

void work()
{
	read(n,m);
	for(int i=2;i<=n;i++)
	{
		read(fa[i]);
		e[fa[i]].emplace_back(i);
	} 
	dfs1(1);
	for(int i=1;i<=n;i++)
	{
		
		if(!isLeaf[i]) continue;
		val[i]=cntLeaf[fa[i]]; 
		cntLeaf[fa[i]]++;
	}
	dfs2(1);
	ll ans=0;
	for(int i=1;i<=n;i++)
	{
		if(!isLeaf[i]) ans+=val[i]+1;
		else ans+=val[i]==0;
	}
	cout<<ans<<"\n";
	isLeaf.reset();
	for(int i=1;i<=n;i++) e[i].clear(),cntLeaf[i]=0;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	read(t);
	while(t--) work();
	return 0;
}
/*
。。。怎么有构造啊。。。。。。。。。
0pts 
*/
