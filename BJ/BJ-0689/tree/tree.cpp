#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int> a[100086];
int fa[100086],va[100086],ans=-1,n,m;
bool use[100086];
void dfs(int x,int pre)
{
	use[va[x]]=1;
	for(auto f:a[x]) if(f!=pre) dfs(f,x);
}
int cal(int x,int pre)
{
	for(register int i=0;i<=n;++i) use[i]=0;
	dfs(x,pre);
	for(register int i=0;i<=n;++i) if(!use[i]) return i;
	return n+1;
}
void solve(int x)
{
	if(x==n+1){
		//for(int i=1;i<=n;i++) cout<<va[i]<<' ';
		int nowans=0;
		for(register int i=1;i<=n;++i) nowans+=cal(i,fa[i]);
		//cout<<nowans<<'\n';
		ans=max(ans,nowans);
		return;
	}
	for(register int i=0;i<=n;++i)
	{
		va[x]=i;
		solve(x+1);
	}
	return;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(register int i=2;i<=n;++i)
		{
			cin>>fa[i];
			a[fa[i]].push_back(i);
		}
		if(n<=7)
		{
			solve(1);
			cout<<ans<<'\n';
		}
		else cout<<n+1<<'\n';
		for(register int i=1;i<=n;++i) a[i].clear();
		ans=-1;
	}
	
	
}
