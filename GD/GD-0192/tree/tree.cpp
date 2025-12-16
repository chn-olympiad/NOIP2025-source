#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t,n,m,ans;
int a[N];
vector<int>v[N];
set<int>s[N];
void dfs(int x)
{
	s[x].insert(a[x]);
	for(int i:v[x])
	{
		dfs(i);
		for(int j:s[i])
			s[x].insert(j);
	}
}
int check()
{
	dfs(1);
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=8;j++)
			if(!s[i].count(j))
			{
				sum+=j;
				break;
			}
		s[i].clear();
	}
	return sum;
}
void df(int x)
{
	if(x==n+1)return ans=max(check(),ans),void();
	for(int i=0;i<=7;i++)
		a[x]=i,df(x+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			v[x].push_back(i);
		}
		if(n<=7)
		{
			df(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
/*
5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3

*/
