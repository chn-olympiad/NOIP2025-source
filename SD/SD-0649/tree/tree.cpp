#include<bits/stdc++.h>
using namespace std;

const int N = 8010;

int n,m;
vector<int>p[N];
int w[N];
int ans,ret;
set<int>val;

void dfs(int u)
{
//	cout<<u<<"\n";
	val.insert(w[u]); 
	for(auto v : p[u])
		dfs(v);
}

int calc()
{
	int cnt=0;
//	for(auto v : val) cout<<v<<" ";
//	cout<<"\n";
	for(auto v : val)
	{
		if(v!=cnt) {return cnt;}
		cnt++;
	}
//	cout<<val.size()<<"\n";
 	return val.size();
}

int sum(int u)
{
	val.clear();
//	cout<<u<<"\n";
	dfs(u);
	ret+=calc();
	for(auto v : p[u])
		sum(v);
}

void bf(int u)
{
	if(u>n)
	{
		ret=0;sum(1);
		ans=max(ans,ret);
		return ;
	}
	for(int i=0;i<=n;i++)
	{
		w[u]=i;
		bf(u+1); 
	}
}

void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) p[i].clear();
	for(int i=2,x;i<=n;i++)
	{
		cin>>x;
		p[x].push_back(i);
	}
	ans=0;
	bf(1);
	cout<<ans<<"\n";
	return ;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int c,T;cin>>T;
	while(T--) solve();
	return 0;
}
