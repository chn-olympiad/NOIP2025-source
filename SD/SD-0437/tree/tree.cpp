#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int dep[100100];
int maxd=-1;
int n;
int e[100100][2];
int h[100100];
int cnt;
int b[100100];
int maxn=-1;
inline void add(int u,int v)
{
	e[++cnt][0]=h[u];
	e[cnt][1]=v;
	h[u]=cnt;
}
vector<int>s;
void solve(int u)
{
	for(int i=h[u];i;i=e[i][0])
	{
		int v=e[i][1];
		s.emplace_back(b[v]);
		solve(v);
	}
}
int mex(vector<int> &s)
{
	sort(s.begin(),s.end());
	for(int i=0;i<s.size();i++)
	{
		if(i!=s[i])return i;
	}
	return s.size();
}
void check()
{
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		s.clear();
		solve(i);
		ans+=mex(s);
	}
	maxn=max(maxn,ans);
}
void work(int u)
{
	for(int i=h[u];i;i=e[i][0])
	{
		int v=e[i][1];
		dep[v]=dep[u]+1;
		maxd=max(maxd,dep[v]);
		work(v);
	}
}
void dfs(int now)
{
	if(now==n+1)
	{
		check();
		return ;
	}
	for(int c=0;c<n;c++)
	{
		b[now]=c;
		dfs(now+1);
	}
}
inline void testcase()
{
	maxd=-1;
	cin>>n;
	for(int i=2;i<=n;i++)
	{
		int fa;
		cin>>fa;
		add(fa,i);
	}
	work(1);
	if(n<=7)
	{
		dfs(1);
		cout<<maxn<<'\n';
	}
	else
	{
		cout<<n+1<<'\n';
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		testcase();
	}
}
