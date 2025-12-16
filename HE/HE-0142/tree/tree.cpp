#include<bits/stdc++.h>
using namespace std;
const int M=1e4+10;
vector<int> tr[M];
int t,n,m,ans[M];
int dfs(int x)
{
	int tmp=0;
	for (int v : tr[x])
	{
		ans[v]=tr[v].size();
		tmp=max(tmp,ans[v]);
	}
	for (int i=1;i<=n;i++)
	{
		tmp+=ans[i];
	}
	return tmp;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			int u;
			cin>>u;
			tr[u].push_back(i);
		}
		cout<<dfs(1)<<"\n";
	}
	return 0;
}
