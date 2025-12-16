#include<bits/stdc++.h>
using namespace std;
inline int rd()
{
	int x=0;char c=getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getchar());
	return x;
}
int n,m,ans,d[8005];
vector<int> v[8005];
void dfs(int u)
{
	
	for(int i=1;i<=n;i++)
	{
		f[u]=i;
		for(int j=0;j<v[u].size();j++)
			dfs(v[u][j]);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=rd();
	while(t--)
	{
		n=rd(),m=rd();
		for(int i=1;i<=n;i++)
			v[i].clear();
		for(int i=2;i<=n;i++)
			v[rd()].push_back(i);
		
		dfs(1);
		cout<<0<<'\n';
	}
	return 0;
}

