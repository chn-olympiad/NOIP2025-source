#include<bits/stdc++.h>
using namespace std;
void read(int &x)
{
	x=0;
	int f=1;
	char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=(x*10)+(c-'0'),c=getchar();
	x*=f;
}
const int QAQ=8100;
int t,n,m;
int val[QAQ],sum,ans,fa[QAQ];
vector<int> dian[QAQ];
set<int> nw[QAQ];
void dfs1(int x,int f)
{
	nw[x].clear();
	for(int v:dian[x])
	{
		if(v==f) continue;
		dfs1(v,x);
		if(nw[v].size()>nw[x].size()) swap(nw[x],nw[v]);
		set<int>::iterator it=nw[v].begin();
		while(it!=nw[v].end())
		{
			nw[x].insert(*it);
			it++;
		}
		nw[v].clear();
	}
	nw[x].insert(val[x]);
	int ji=0;
	set<int>::iterator it=nw[x].begin();
	while(it!=nw[x].end())
	{
		if(*it==ji) ji++;
		else
		{
			sum+=ji;
			return ;
		}
		it++;
	}
	sum+=ji;
}
void dfs(int x)
{
	if(x>n)
	{
		sum=0;
		dfs1(1,0);
		if(sum>ans) ans=sum;
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		val[x]=i;
		dfs(x+1);
	}
}
void chuli()
{
	ans=0;
	read(n),read(m);
	for(int i=1;i<=n;i++) dian[i].clear();
	for(int i=2;i<=n;i++) read(fa[i]),dian[fa[i]].push_back(i);
	dfs(1);
	printf("%d\n",ans);
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	for(int i=1;i<=t;i++) chuli();
	
	
	
	return 0;
}
/*
5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3




2
5 2
1 1 2 2
7 2
1 1 2 2 2 3





DP
一个点影响到根链上的价值。
val[fa]>=val[x] 




!noip@Nov29.2025:dream

*/
