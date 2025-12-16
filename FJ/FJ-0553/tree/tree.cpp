#include<bits/stdc++.h>
#define N 15
using namespace std;
int n,m,ans,fa[N],col[N];
bitset<N>vis[N];
void dfs(int k)
{
	if(k>n)
	{
		for(int i=1;i<=n;i++) vis[i].reset(),vis[i][col[i]]=1;
		int sum=0;
		for(int i=n;i>=1;i--)
		{
			for(int j=0;j<=n;j++) if(vis[i][j]==0) {sum+=j;break;}
			vis[fa[i]]|=vis[i];
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++) col[k]=i,dfs(k+1);
	return;
}
void solve()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>fa[i];
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
	return;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;;
	while(t--) solve();
	return 0;
}

