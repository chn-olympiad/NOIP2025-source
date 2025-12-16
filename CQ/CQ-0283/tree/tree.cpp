#include<bits/stdc++.h>
using namespace std;
const int N=8005,M=805;
int T,n,m,a[N],ans,dep[N],p[N];
vector<int>e[N];
bitset<100>f[N];
int calc(int u)
{
	f[u].reset();
	f[u][a[u]]=1;
	int ret=0,mx=0;
	for(int v:e[u])
	{
		ret+=calc(v);
		f[u]|=f[v];
	}
	while(f[u][mx])mx++;
	return ret+mx;
}
void dfs(int k)
{
	if(k==n+1)return ans=max(ans,calc(1)),void();
	for(int i=0;i<=m+2;i++)a[k]=i,dfs(k+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2,fa;i<=n;i++)cin>>fa,e[fa].push_back(i);
		dfs(1),cout<<ans<<endl;
	}
}
