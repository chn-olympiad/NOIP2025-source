#include<bits/stdc++.h>
using namespace std;
#define N 8009
#define ll long long
#define rep(i,l,r,k) for(int i=l;i<=r;i+=k)
#define eb emplace_back
int t,n,m,p[N];
vector<int>son[N];
int siz[N];
void dfs(int u)
{
	if(u==0) return;
	for(auto v : son[u])
	{
		dfs(v);
		siz[u]+=siz[v];
	}
}
void solve_m_2()
{
	int ans=0,max_siz=0;
	dfs(1);
	for(auto v : son[1])
	{
		if(siz[v]==1) ans+=1;
		else ans=ans+siz[v]+1;
		max_siz=max(max_siz,siz[v]);
	}
	ans+=max_siz-2+3;
	cout<<ans<<endl;
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		rep(i,1,n,1) son[i].clear();
		rep(i,1,n,1) siz[i]=1;
		rep(i,2,n,1) 
		{
			cin>>p[i];
			son[p[i]].eb(i);
		}
		if(m==1)
		{
			cout<<n+1<<endl;
			continue;
		}
		if(m==2)
		{
			solve_m_2();
			continue;
			// 8 
		}
	}
	return 0;
}

