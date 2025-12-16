#include<bits/stdc++.h>
using namespace std;
int p[8005];
int ts[8005];
int zz[8005];
int sd[8005];
vector<int> vec[8005];
bool cmp(int s1,int s2)
{
	return zz[s1]>zz[s2];
}
int dfs(int p,int d)
{
	zz[p]=1;
	sd[p]=d;
	for (int i=0;i<vec[p].size();i++)
	{
		zz[p]=zz[p]+dfs(vec[p][i],d+1);
	}
	sort(vec[p].begin(),vec[p].end(),cmp);
	return zz[p];
}
int bfs(int p,int yt)
{
	int k=yt,q=0;
	for (int i=0;i<vec[p].size();i++)
	{
		if (zz[vec[p][i]]>=sd[p])
		{
			k=max(k,bfs(vec[p][i],0));
		}
		else
		{
			k=max(k,bfs(vec[p][i],k));
		}
	}
	ts[p]=k;
	return k+1; 
}
int maxx=0;
int ssum(int p)
{
	int ans=0,zd=0;
	for (int i=0;i<vec[p].size();i++)
	{
		ans=max(ans,ssum(vec[p][i]));
		if (zz[vec[p][i]]>sd[p])
		{
			
		}
		else
		{
			zd=max(zd,ts[vec[p][i]]);
		}
	}
	if (ans!=0)
	{
		ans=max(ans,zd+1);
	}
	if (ans==ts[p])
	{
		ans=ans+1;
	}
	maxx=maxx+ans;
	return ans;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for (int i=1;i<=t;i++)
	{
		int n,m;
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			vec[i].clear();
		}
		for (int i=2;i<=n;i++)
		{
			cin>>p[i];
			vec[p[i]].push_back(i);
		}
		zz[0]=dfs(1,1);
		int b=bfs(1,0);
		maxx=0;
		ssum(1);
		cout<<maxx<<endl;
	}
} 
