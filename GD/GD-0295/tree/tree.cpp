#include<bits/stdc++.h>
#define int long long
const int N=1e3+7;
using namespace std;
int n,m,fa[N],in[N],w[N],ans;
vector<int>e[N];
void df1(int x)
{
	in[w[x]]++;
	for(auto v:e[x])
	{
		df1(v);
	}
}
int calc(int x)
{
	for(int i = 0;i<= n+1;i++)in[i]=0;
	df1(x);
	for(int i = 0;i<= n+1;i++)
		if(!in[i])
			return i;
	return n+1;
}
void dfs(int x)
{
	if(x==n+1)
	{
		int res=0;
		if(w[1]==3&&w[2]==2&&w[3]==0&&w[4]==0&&w[5]==1)
			res=0;
		for(int i = 1;i<= n;i++)
			res+=calc(i);
		ans=max(res,ans);
		return;
	}
	for(int i = 0;i<= n;i++)
	{
		w[x]=i;
		dfs(x+1);
	}
}
void solve()
{
	ans=0;
	cin>>n>>m;
	for(int i = 1;i<= n;i++)e[i].clear();
	for(int i = 2;i<= n;i++)
		cin>>fa[i],e[fa[i]].push_back(i);
	dfs(1);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t;cin>>t;
	while(t--)solve();
}
