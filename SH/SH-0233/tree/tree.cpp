#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=8010,Maxm=810;
int t,n,m,f[Maxn],depth[Maxn],ans[Maxn],sz[Maxn];
vector<int> e[Maxn]; 
void dfs(int x,int dep)
{
	depth[x]=0;
	sz[x]=1; 
	int now=0,ma=0;
	for(auto y:e[x])
	{
		dfs(y,dep+1);
		depth[x]=max(depth[x],depth[y]);
		sz[x]+=sz[y];
		ans[x]+=ans[y];
		if(f[y]>f[ma]||ma==0)
		{
			if(dep*f[ma]>ans[ma])
			{
				now+=f[ma];
				ans[x]-=(sz[ma]-f[ma]+1);
			}
			ma=y;
		}
		else if(dep*f[y]>ans[y])
		{
			now+=f[y];
			ans[x]-=(sz[y]-f[y]+1);
		}
	}
	depth[x]++;
	f[x]=now+f[ma];
	ans[x]+=f[x];
//	cout<<x<<" "<<f[x]<<" "<sz[x]<<endl;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		memset(f,0,sizeof(f));
		memset(ans,0,sizeof(ans));
		memset(depth,0,sizeof(depth));
		memset(e,0,sizeof(e));
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			e[x].push_back(i);
		}
		f[0]=1;
		dfs(1,1);
		cout<<ans[1]<<endl;
	}
}
