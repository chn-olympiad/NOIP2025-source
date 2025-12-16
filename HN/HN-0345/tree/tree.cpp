//🍀，只能拼暴力了
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
vector<int>e[1000005];
int ans=0,col[1000005][10],a[10005],answer;
int n,m;
void dfss(int x)
{
	// cerr<<a[x]<<" "<<"\n";
	col[x][a[x]]=1;
	for(auto y:e[x])
	{
		dfss(y);
		for(int i=0;i<n;++i)
			col[x][i]|=col[y][i];
	}
	for(int i=0;i<n;++i)
	{
		if(col[x][i]==0)
		{
			ans+=i;
			break;
		}
	}
}
void dfs(int x)
{
	// cerr<<x<<" ";
	if(x==n+1)
	{
		ans=0;
		for(int i=1;i<=n;++i)
			for(int j=0;j<n;++j)
				col[i][j]=0;
		// for(int i=1;i<=n;++i)
		// 	cerr<<a[i]<<" ";
		dfss(1);
		// cerr<<ans<<"\n";
		answer=max(answer,ans);
		return ;
	}
	// cerr<<n<<"\n";
	for(int i=0;i<n;++i)
	{
		a[x]=i;
		// cerr<<i<<" ";
		// cerr<<a[x]<<"\n";
		dfs(x+1);
	}
}
main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		answer=0;
 		cin>>n>>m;
 		// cerr<<n<<" "<<m<<"\n";
		for(int i=1;i<=n;++i)
			e[i].clear();
		for(int i=2;i<=n;++i)
		{
			int x;
			cin>>x;
			e[x].push_back(i);
			// e[i].push_back(x);
		}
		dfs(1);
		cout<<answer<<"\n";
	}
}/*

*/