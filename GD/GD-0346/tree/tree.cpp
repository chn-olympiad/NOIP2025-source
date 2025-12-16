#include<iostream>
#include<vector>
using namespace std;
long long T,n,m,siz[8001],ans;
vector<int>v[8001];
void dfs(long long x,long long fa)
{
	siz[x]=1;
	for(int z=0;z<v[x].size();z++)
	{
		if(v[x][z]==fa)
		  continue;
		dfs(v[x][z],x);
		siz[x]+=siz[v[x][z]];
	}
	ans+=siz[x];
}
void work()
{
	cin>>n>>m;
	for(int z=1;z<=n;z++)
	  v[z].clear();
	for(int z=2;z<=n;z++)
	{
		long long jkl;
		cin>>jkl;
		v[jkl].push_back(z);
	}
	dfs(1,0);
	cout<<ans-m<<"\n";
}
int main()
{
	cin>>T;
	for(int z=1;z<=T;z++)
	  work();
	return 0;
}
