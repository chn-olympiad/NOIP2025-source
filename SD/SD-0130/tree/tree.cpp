#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10,M=18;
int n,m,a[N],ans;
vector<int> vc[N];
set<int> s[M];
int solve(int u)
{
//	cout<<u<<endl;
	
	
	s[u].clear();s[u].insert(a[u]);
	int res=0;
	for(int v:vc[u])
	{
		res+=solve(v);
//		printf("%d ",v);
		for(int i:s[v]) s[u].insert(i);
//		puts("---");
	}
	int i=0;
	while(s[u].count(i)) i++;
	return res+i;
}
void dfs(int u)
{
//	printf("%d\n",u);
	if(u==n+1) return ans=max(ans,solve(1)),void();
	for(int i=0;i<n;i++) a[u]=i,dfs(u+1),a[u]=0;
}
void solve()
{
	for(int i=1;i<=n;i++) vc[i].clear();
	scanf("%d%d",&n,&m);
	for(int i=2,fa;i<=n;i++)
	{
		scanf("%d",&fa);
		vc[fa].push_back(i);
	}
	dfs(1);
	printf("%d\n",ans);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	for(int i=0;i<(1<<M);i++)
//		p[__builtin_popcount(i)].push_back(i);
	int T;scanf("%d",&T);
	while(T--) solve();
	return 0;
}

