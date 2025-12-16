#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5,M=105;
long long ans,sum,t,n,m,siz[N],fa[N],dep[N],a[M],b[M],id1,top;
vector<int>q[N];
void dfs(int i)
{
	dep[i]=dep[fa[i]]+1;
	for(int j=0;j<q[i].size();++j)
	{
		if(fa[i]==q[i][j]) continue;
		dfs(q[i][j]);
	}
}
void dfs3(int i)
{
	b[a[i]]=1;
	for(int j=0;j<q[i].size();++j)
	{
		if(q[i][j]==fa[i]) continue;
		dfs3(q[i][j]);
	}
}
void dfs2(int i)
{
	for(int j=0;j<=n;++j) b[j]=0;
	dfs3(i); 
	for(int j=0;j<=n;++j) 
		if(!b[j])
		{
			sum+=j;
			break;
		}
	for(int j=0;j<q[i].size();++j)
	{
		if(q[i][j]==fa[i]) continue;
		dfs2(q[i][j]);
		
	}
}
void dfs1(int i)
{
	if(i==n+1)
	{
		sum=0;
		dfs2(1);
		ans=max(ans,sum);
		return;
	}
	for(int j=0;j<n;++j)
	{
		a[i]=j;
		dfs1(i+1);
		a[i]=0;
	}
}
void dfs4(int i)
{
	++top;
	if(top>1e6) return;
	if(i==n+1)
	{
		sum=0;
		dfs2(1);
		ans=max(ans,sum);
		return;
	}
	for(int j=0;j<n;++j)
	{
		a[i]=j;
		dfs4(i+1);
		if(top>1e8) return;
		a[i]=0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;++i)
			cin>>fa[i],q[fa[i]].push_back(i);
		dfs(1);
		if(m<=1)
		{
			cout<<n+1<<'\n';
		}
		else if(n<=7){
			ans=0;
			dfs1(1);
			cout<<ans<<'\n';
		}
		else{
			ans=top=0;
			dfs4(1);
			cout<<ans<<'\n';
		}
		for(int i=1;i<=n;++i)
			q[i].clear();
	}
	return 0;
}
// 晴天，阴天，无论哪天，好心情无限。 
