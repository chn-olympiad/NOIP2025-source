#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
int t,n,m;
int root[8005];
int num[8005];
vector<int> edge[8005];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)edge[i].clear();
		for(int i=1;i<=n;i++)root[i]=0,num[i]=0;
		for(int i=2;i<=n;i++)
		{
			int p;
			cin>>p;
			edge[p].push_back(i);
			root[p]++;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<(int)edge[i].size();j++)
			{
				int v=edge[i][j];
				root[i]+=root[v];
			}
		}
		int ans=0;
		for(int i=0;i<(int)edge[1].size();i++)num[1]=max(num[1],root[edge[1][i]]+1);
		ans+=num[1]+1;
		for(int i=2;i<=n;i++)
		{
			for(int j=0;j<(int)edge[i].size();j++)
			{
				num[i]=max(num[i],root[edge[i][j]]+1);
			}
			ans+=num[i];
		}
		ans+=root[1];
		cout<<ans<<"\n";
		t--;
	 } 
	
	
	
	return 0;
}
