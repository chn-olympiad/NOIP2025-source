#include<bits/stdc++.h>
using namespace std;
const int N=8009,M=2609;
int t,n,m,a[N],ans,fa[N],sum,siz[N];
vector<int> g[N];
void dg(int x)
{
	siz[x]=1;
	for(int v:g[x]) 
		dg(v),siz[x]+=siz[v];
}
vector<int> js(int x)
{
	vector<int> s;
	s.push_back(a[x]);
	for(int v:g[x])
	{
		vector<int> q=js(v);
		if(s.size()<q.size()) swap(s,q);
		for(int j:q) s.push_back(j);
	}
	sort(s.begin(),s.end());
	int mex=0,h=0;
	while(h<s.size()) 
	{
		if(s[h]==mex) mex++;
		else if(s[h]>mex) break;
		h++;
	}
	sum+=mex;
	return s;
}
void work(int x)
{
	if(x>n)
	{
		sum=0,js(1);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=siz[fa[x]];i++)
		a[x]=i,work(x+1),a[x]=0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			g[i].clear();
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&fa[i]);
			g[fa[i]].push_back(i);
		}
		dg(1); fa[1]=1; ans=0;
		work(1);
		printf("%d\n",ans);
	}
	return 0;
}
