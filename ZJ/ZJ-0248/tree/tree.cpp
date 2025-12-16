#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5,M=8e2+5;
int n,m,head[N],a[N],rt[N],ans;
struct Edge{int from,to,nxt;}e[N];
set<int>st[N];
void dfs(int u,int step)
{
	if(!~head[u])
	{
		a[u]=step;
		return;
	}
	int cnt=0;
	for(int i=head[u],v;~i;i=e[i].nxt)
	{
		v=e[i].to;
		dfs(v,cnt);cnt++;
		a[u]=max(a[u],a[v]+1);
	}
}
void calc(int u,int& x)
{
	for(int i=head[u],v;~i;i=e[i].nxt)
	{
		v=e[i].to;
		calc(v,x);
		if(st[u].size()<st[v].size()) swap(st[u],st[v]);
		st[u].insert(st[v].begin(),st[v].end());
	}
	for(int i=0;;i++)
		if(st[u].find(i)==st[u].end())
			{x+=i;break;}
}
void baoli(int step,int& ans)
{
	if(step==n+1)
	{
		for(int i=1;i<=n;i++)
			st[i].clear(),st[i].insert(a[i]);
		int res=0;calc(1,res);
		if(res>ans) ans=res;
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[step]=i;
		baoli(step+1,ans);
	}
}
void brute()
{
	int ans=0;
	baoli(1,ans);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	int CaseNum;cin>>CaseNum;
	while(CaseNum--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) head[i]=-1;
		for(int i=2,p;i<=n;i++)
		{
			cin>>p;
			e[i-1]=(Edge){p,i,head[p]};
			head[p]=i-1;
		}
		if(n<=7||m<=2) {brute();continue;}
		dfs(1,0);
		for(int i=1;i<=n;i++)
			st[i].clear(),st[i].insert(a[i]);
		int ans=0;calc(1,ans);
		cout<<ans<<'\n';
	}
	return 0;
}
