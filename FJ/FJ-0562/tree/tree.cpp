#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=8010;
int T,n,m,d[N],max_deep;
vector<int> son[N];
void dfs(int u,int fa)
{
	d[u]=d[fa]+1;
	max_deep=max(max_deep,d[u]);
	for(auto v:son[u])dfs(v,u);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		max_deep=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			son[x].push_back(i);
		}
		d[0]=-1;
		dfs(1,0);
		LL sum=0;
		for(int i=1;i<=n;i++)sum+=max_deep-d[i]+1;
		cout<<sum<<endl;
	}
	return 0;
}
