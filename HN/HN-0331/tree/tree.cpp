#include<bits/stdc++.h>
typedef int int32;
#define int long long
using namespace std;
const int N = 8e3 + 5;
int t,n,m,dep[N],fa[N],ans,a[N],size[N];
vector<int>nbr[N];
void dfs(int x,int fa)
{
	int maxi=dep[x];
	for(auto& nxt:nbr[x])
		if(nxt!=fa)
		{
			dep[nxt]=dep[x]+1;
			dfs(nxt,x);
			maxi=max(maxi,dep[nxt]);
		}
	dep[x]=maxi;
	return;
}
void dfs1(int x,int fa)
{
	::size[x]=1;
	for(auto& nxt:nbr[x])
		if(nxt!=fa)
		{
			dfs1(nxt,x);
			::size[x]+=::size[nxt];
		}
	return;
}
void dfs2(int x,int fa)
{
	for(auto& nxt:nbr[x])
		if(nxt!=fa&&::size[nxt]>1)
		{
			dfs2(nxt,x);
			a[x]=max(a[x],a[nxt]+1);
		}
	for(auto& nxt:nbr[x])
		if(nxt!=fa&&::size[nxt]==1)
		{
			dfs2(nxt,x);
			a[nxt]=a[x]++;
		}
	return;
}
set<int>dfs3(int x,int fa)
{
	set<int>s;
	s.insert(a[x]);
	for(auto& nxt:nbr[x])
		if(nxt!=fa)
		{
			auto tmp=dfs3(nxt,x);
			for(auto& y:tmp)
				s.insert(y);
		}
	int last=-1;
	for(auto& y:s)
		if(++last==y)
			ans++;
		else
			break;
	return s;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
			nbr[i].clear(),a[i]=0;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			nbr[fa[i]].push_back(i);
		}
		dep[1]=0;
		dfs(1,0);
		m=dep[1];
		if(m==n-1)
			cout<<n*(n+1)/2<<'\n';
		else
		{
			dfs1(1,0);
			dfs2(1,0);
			dfs3(1,0);
			cout<<ans<<'\n';
		}
	}
	return 0;
}