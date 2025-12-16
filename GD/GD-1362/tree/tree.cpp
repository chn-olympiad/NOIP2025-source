#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int t,n,m;
bool vis[10001];
vector<int> s[8001];
int dfs(int now)
{
	int sum=1;
	vis[now]=true;
	for (int i=0;i<s[now].size();i++)
	{
		if (vis[s[now][i]]==false) sum+=dfs(s[now][i]);
	}
	return sum;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for (int i=1;i<=n-1;i++)
		{
			int p;
			cin>>p;
			s[i].push_back(p);
			s[p].push_back(i);
		} 
		cout<<dfs(1)<<"\n";
		for (int i=1;i<=n;i++)
		{
			s[i].clear();
		}
	}
	return 0;
} 
