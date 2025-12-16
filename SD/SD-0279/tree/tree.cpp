#include <iostream>
#include <cstdio>
#include <vector>
using namespace std;
int t,n,m,ans,f[10000],b[10000];
vector<int>a[10000];
void dfs(int x,int y)
{
	int z=0;
	b[x]=1;
	for(int i=0;i<int(a[x].size());i++)
	{
		if(a[x][i]^y)
		{
			dfs(a[x][i],x);
			b[x]+=b[a[x][i]];
			z=max(b[a[x][i]],z);
		}
	}
	ans+=z+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++) a[i].clear();
		for(int i=2;i<=n;i++) cin>>f[i],a[f[i]].push_back(i);
		dfs(1,0);
		cout<<ans<<endl;
	}
	return 0;
}
