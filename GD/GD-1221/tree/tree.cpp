#include<bits/stdc++.h>
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _antirep(i,a,b) for(int i=(a);i>=(b);--i)
#define int LL
using namespace std;
typedef long long LL;

const int N=8e3+5;

int n,m,ans;
int val[N],f[N];
vector<int>e[N];
set<int>s[N];

void calc(int u)
{ 
	int res=0; 
	s[u].insert(val[u]);
	for(int v:e[u])
	{ 
		calc(v);
		for(int x:s[v]) s[u].insert(x);
	}
	int num=0;
	for(int x:s[u])
	{
		if(x!=num) 
		{
			f[u]=num;
			return ;
		}
		++num;
	}
	f[u]=num; 
}

void dfs(int cur)
{ 
	if(cur>n)
	{
		_rep(i,1,n) f[i]=0,s[i].clear();
		calc(1);
		int res=0;
		_rep(i,1,n) res+=f[i]; 
		ans=max(ans,res);
		return ;
	}
	_rep(i,0,n-1)
		val[cur]=i,dfs(cur+1);
}

void solve()
{
	ans=0;
	cin>>n>>m;
	_rep(i,1,n) e[i].clear();
	_rep(i,2,n)
	{
		int fa;
		cin>>fa;
		e[fa].push_back(i); 
	} 
	dfs(1);  
	cout<<ans<<"\n"; 
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	int T;cin>>T;
	while(T--) solve();
	return 0;
}

