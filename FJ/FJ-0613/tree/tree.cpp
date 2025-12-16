#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8001],v[8001];long long s;bool b[8001],bj[8001];
vector<int>e[8001];
void ycl(int x)
{
	if(e[x].size()>0)
		b[x]=1;
	for(int i=0;i<e[x].size();i++)
	{
		ycl(e[x][i]);
		if(b[e[x][i]]==1)
			bj[x]=1;
	}
}
void dfs(int f,int x,int num)
{
	if(e[x].size()==0)
	{
		if(bj[f]==1)
			v[x]=0;
		else
			v[x]=num;
		if(v[x]==0)
			s++;
		return;
	}
	for(int i=0;i<e[x].size();i++)
	{
		dfs(x,e[x][i],i);
		v[x]=max(v[e[x][i]]+1,v[x]);
	}
	s=s+v[x]+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m,s=0;
		for(int i=1;i<=n;i++)
			e[i].clear();
		memset(b,0,sizeof(b));
		memset(bj,0,sizeof(bj));
		memset(v,0,sizeof(v));
		for(int i=2;i<=n;i++)
			cin>>p[i],e[p[i]].push_back(i);
		ycl(1);
		dfs(1,1,0);
		cout<<s<<"\n";
	}
	return 0;
}
