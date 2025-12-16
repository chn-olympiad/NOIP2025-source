#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int n,m,ans;
struct NODE
{
	int to,prio;
};
vector<NODE> T[8005];

int dfs1(int x,int layer)
{
	if(T[x].size()==0)
	{
		return layer;
	}
	int len=0;
	for(int i=0;i<T[x].size();i++)
	{
		T[x][i].prio=dfs1(T[x][i].to,layer+1);
		len=max(len,T[x][i].prio);
	}
	return len;
}

bool cmp(NODE a,NODE b)
{
	return a.prio>b.prio;
}

int dfs_set(int x)
{
	//cout<<x<<"\n";
	if(T[x].size()==0)
	{
		//cout<<x<<"\n";
		ans++;
		return 1;
	}
	sort(T[x].begin(),T[x].end(),cmp);
	int value=0;
	bool f=0;
	for(int i=0;i<T[x].size();i++)
	{
		if(T[ T[x][i].to ].size()==0 &&f)
		{	
			value++;
		}
		else
		{
			value=max(value,dfs_set(T[x][i].to));
			if(T[ T[x][i].to ].size()==0) f=1;
		}
	}
	ans+=(value+1);
	//cout<<x<<" "<<value<<"\n";
	return value+1;
}

void solve()
{
	ans=0;
	cin>>n>>m;
	for(int i=0;i<8005;i++)
	{
		T[i].clear();
	}
	int p;
	for(int i=2;i<=n;i++)
	{
		cin>>p;
		T[p].push_back({i,0});
	}
	dfs1(1,1);
	dfs_set(1);
	cout<<ans<<"\n";
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int t;
	cin>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}

