#include<bits/stdc++.h>
using namespace std;
const int N=10;
int T,n,m,w[N],f[N][N],ans=0,cnt=0;
vector<int>a[N];
void dp(int u)
{
	f[u][w[u]]=1;
	for(auto v:a[u])
	{
		dp(v);
		for(int j=0;j<=n;j++)
		f[u][j]|=f[v][j];
	}
}
void dfs(int step)
{
	if(step==n+1) {
		memset(f,0,sizeof(f));
		dp(1);
		cnt=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=n;j++)
			if(!f[i][j]) {
				cnt+=j;
				break;
			}
		}
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<=n;i++)
	{
		w[step]=i;
		dfs(step+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) {
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			a[x].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
