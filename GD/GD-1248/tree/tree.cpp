#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const ll M=8005;
ll T,n,m,fa[M],f[M],ans,s[M],cnt;
vector<ll>v[M];
void dfs(ll u)
{
	s[u]=1;
	for(ll x:v[u])
	{
		dfs(x);
		s[u]+=s[x];
	}
}
bool cmp(ll x,ll y)
{
	return s[x]>s[y];
}
bool dfs2(ll u)
{
	bool op=0; 
	for(ll x:v[u])
	{
		op|=dfs2(x);
	}
	f[u]=cnt++;
	op|=(f[u]==0);
	if(op)
	{
		ans+=f[u]+1;
	}
	return op;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=0;i<=n+5;i++)
		{
			fa[i]=f[i]=s[i]=0;
			v[i].clear();
		}
		ans=cnt=0;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			v[fa[i]].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;i++)
		{
			sort(v[i].begin(),v[i].end(),cmp);
		}
		dfs2(1);
		cout<<ans<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1 1 2 2 3 3 4 1 9 10 1 12
1 2 3 4 5 6 7 8 9 10 11 12


*/
